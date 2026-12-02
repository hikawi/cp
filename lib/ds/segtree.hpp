#pragma once
#include "base.hpp"

namespace skr {

// モノイドのセグ木
template <typename S, auto Merge, auto Identity>
  requires requires(S a, S b) {
    { Merge(a, b) } -> convertible_to<S>;
    { Identity() } -> convertible_to<S>;
  }
struct segtree {
  segtree(ll n) : n(n) {
    assert(n >= 0);
    T.resize(4 * n, Identity());
  }
  segtree(vc<S> &v) {
    n = len(v);
    assert(n >= 0);
    T.resize(4 * n, Identity());
    if (n > 0)
      build(1, 0, n, v);
  }
  S operator[](ll pos) {
    return get(pos);
  }
  S get(ll pos) {
    assert(pos >= 0 && pos < n);
    return prod(pos, pos + 1);
  }
  void set(ll pos, S val) {
    assert(pos >= 0 && pos < n);
    __set(1, 0, n, pos, val);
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
  void __set(ll v, ll l, ll r, ll pos, S val) {
    if (r - l == 1) {
      T[v] = val;
    } else {
      ll m = (l + r) / 2;
      if (pos < m)
        __set(v * 2, l, m, pos, val);
      else
        __set(v * 2 + 1, m, r, pos, val);
      T[v] = Merge(T[v * 2], T[v * 2 + 1]);
    }
  }
  S __query(ll v, ll l, ll r, ll ql, ll qr) {
    if (l >= qr || r <= ql)
      return Identity();
    if (l >= ql && r <= qr)
      return T[v];
    ll m = (l + r) / 2;
    return Merge(__query(v * 2, l, m, ql, qr), __query(v * 2 + 1, m, r, ql, qr));
  }
};

} // namespace skr
