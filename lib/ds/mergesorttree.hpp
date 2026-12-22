#pragma once

#include "base.hpp"

namespace skr {

// 静的な配列について、区間<=,<,>,>=の個数というクエリを答える。
template <typename S = ll> struct mergesorttree {
  mergesorttree(vc<S> &seed) : n(len(seed)) {
    assert(n != 0);
    T.resize(4 * n);
    _build(1, 0, n, seed);
  }
  ll less(ll l, ll r, S x) const { // all < x in [l, r)
    return _queryless(1, 0, n, l, r, x);
  }
  ll leq(ll l, ll r, S x) const { // all <= x in [l, r)
    return _queryleq(1, 0, n, l, r, x);
  }
  ll between(ll l, ll r, S x, S y) const { // x<=all<y in [l,r)
    return _querybetween(1, 0, n, l, r, x, y);
  }

private:
  ll n;
  vc<vc<S>> T;

  void _build(ll v, ll l, ll r, vc<S> &seed) {
    if (r - l == 1) {
      T[v] = {seed[l]};
      return;
    }
    ll m = (l + r) / 2;
    _build(v * 2, l, m, seed);
    _build(v * 2 + 1, m, r, seed);
    merge(all(T[v * 2]), all(T[v * 2 + 1]), back_inserter(T[v]));
  }
  ll _less(ll v, S x) const {
    auto &vec = T[v];
    return lower_bound(all(vec), x) - vec.begin();
  }
  ll _leq(ll v, S x) const {
    auto &vec = T[v];
    return upper_bound(all(vec), x) - vec.begin();
  }
  ll _between(ll v, S lo, S hi) const {
    return max(0ll, _less(v, hi) - _less(v, lo));
  }
  ll _queryless(ll v, ll l, ll r, ll ql, ll qr, S x) const {
    if (r <= ql || l >= qr)
      return 0;
    if (ql <= l && qr >= r)
      return _less(v, x);
    ll m = (l + r) / 2;
    return _queryless(v * 2, l, m, ql, qr, x) + _queryless(v * 2 + 1, m, r, ql, qr, x);
  }
  ll _queryleq(ll v, ll l, ll r, ll ql, ll qr, S x) const {
    if (r <= ql || l >= qr)
      return 0;
    if (ql <= l && qr >= r)
      return _leq(v, x);
    ll m = (l + r) / 2;
    return _queryleq(v * 2, l, m, ql, qr, x) + _queryleq(v * 2 + 1, m, r, ql, qr, x);
  }
  ll _querybetween(ll v, ll l, ll r, ll ql, ll qr, S x, S y) const {
    if (r <= ql || l >= qr)
      return 0;
    if (ql <= l && qr >= r)
      return _between(v, x, y);
    ll m = (l + r) / 2;
    return _querybetween(v * 2, l, m, ql, qr, x, y) + _querybetween(v * 2 + 1, m, r, ql, qr, x, y);
  }
};

} // namespace skr
