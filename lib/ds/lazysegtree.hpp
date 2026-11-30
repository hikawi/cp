#pragma once
#include "base.hpp"

namespace skr {

// モノイドの遅延セグ木
template <typename S, auto Merge, auto Identity, typename F, auto Mapping, auto Composition, auto TransformIdentity>
  requires requires(S a, S b, F f, F g) {
    { Merge(a, b) } -> convertible_to<S>;
    { Identity() } -> convertible_to<S>;
    { Mapping(f, a) } -> convertible_to<S>;
    { Composition(f, g) } -> convertible_to<F>;
    { TransformIdentity() } -> convertible_to<F>;
  }
struct lazysegtree {
  lazysegtree(ll n) : n(n) {
    assert(n >= 0);
    T.resize(4 * n, Identity());
    L.resize(4 * n, TransformIdentity());
  }
  lazysegtree(vc<S> &v) {
    n = len(v);
    assert(n >= 0);
    T.resize(4 * n, Identity());
    L.resize(4 * n, TransformIdentity());
    if (n > 0)
      build(1, 0, n, v);
  }
  void set(ll pos, S val) {
    assert(pos >= 0 && pos < n);
    __set(1, 0, n, pos, val);
  }
  void transform(ll l, ll r, F transform) {
    assert(l >= 0 && r <= n && l < r);
    __set_range(1, 0, n, l, r, transform);
  }
  S prod(ll l, ll r) {
    assert(l >= 0 && r <= n && l < r);
    return __query(1, 0, n, l, r);
  }
  S allprod() {
    if (n == 0)
      return Identity();
    return T[1];
  }

private:
  ll n;
  vc<S> T;
  vc<F> L;

  void build(ll v, ll l, ll r, vc<S> &seed) {
    if (r - l == 1) {
      T[v] = seed[l];
    } else {
      ll m = (l + r) / 2;
      build(v * 2, l, m, seed);
      build(v * 2 + 1, m, r, seed);
      T[v] = Merge(T[v * 2], T[v * 2 + 1]);
    }
  }
  void __push(ll v, ll l, ll r) {
    T[v * 2] = Mapping(L[v], T[v * 2]);
    L[v * 2] = Composition(L[v], L[v * 2]);
    T[v * 2 + 1] = Mapping(L[v], T[v * 2 + 1]);
    L[v * 2 + 1] = Composition(L[v], L[v * 2 + 1]);
    L[v] = TransformIdentity();
  }
  void __set(ll v, ll l, ll r, ll pos, S val) {
    if (r - l == 1) {
      T[v] = val;
    } else {
      ll m = (l + r) / 2;
      __push(v, l, r);
      if (pos < m)
        __set(v * 2, l, m, pos, val);
      else
        __set(v * 2 + 1, m, r, pos, val);
      T[v] = Merge(T[v * 2], T[v * 2 + 1]);
    }
  }
  void __set_range(ll v, ll l, ll r, ll ql, ll qr, F transform) {
    if (l >= qr || r <= ql)
      return;
    if (l >= ql && r <= qr) {
      T[v] = Mapping(transform, T[v]);
      L[v] = Composition(transform, L[v]);
      return;
    }
    __push(v, l, r);
    ll m = (l + r) / 2;
    __set_range(v * 2, l, m, ql, qr, transform);
    __set_range(v * 2 + 1, m, r, ql, qr, transform);
    T[v] = Merge(T[v * 2], T[v * 2 + 1]);
  }
  S __query(ll v, ll l, ll r, ll ql, ll qr) {
    if (l >= qr || r <= ql)
      return Identity();
    if (l >= ql && r <= qr)
      return T[v];
    __push(v, l, r);
    ll m = (l + r) / 2;
    return Merge(__query(v * 2, l, m, ql, qr), __query(v * 2 + 1, m, r, ql, qr));
  }
};

} // namespace skr
