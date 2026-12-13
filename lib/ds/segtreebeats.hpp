#pragma once

#include "base.hpp"

namespace skr {

// chmin,chmax,区間add,区間sumを求めるセグ木ビーツ
//
// Merge(a, b), OnAddHook(agg, x, len), OnChminHook(agg, old, new, len), OnChmaxHook(agg, old, new, len)
// What the fuck is this? Me when i can't do scala or rust types
template <typename Agg, auto Merge, auto Identity, auto OnAddHook, auto OnChminHook, auto OnChmaxHook>
  requires requires(Agg agg, ll v, ll len) {
    { Merge(agg, agg) } -> convertible_to<Agg>;
    { Identity() } -> convertible_to<Agg>;
    { OnAddHook(agg, v, len) } -> convertible_to<Agg>;
    { OnChminHook(agg, v, v, len) } -> convertible_to<Agg>;
    { OnChmaxHook(agg, v, v, len) } -> convertible_to<Agg>;
  }
struct segtreebeats {
  struct node {
    ll max1, max2, maxc, min1, min2, minc, laz;
    Agg agg;
  };
  struct queryres {
    Agg agg = Identity();
    ll mx = -infty<ll>;
    ll mn = infty<ll>;
  };

  segtreebeats(ll n) : n(n) {
    assert(n > 0);
    T.resize(4 * n);
    vc<pair<ll, Agg>> def(n, {0, Identity()});
    _build(1, 0, n, def);
  }
  segtreebeats(const vi &v) : n(len(v)) {
    assert(n > 0);
    T.resize(4 * n);
    vc<pair<ll, Agg>> def(n);
    FOR(i, n) def[i] = {v[i], OnAddHook(Identity(), v[i], 1)};
    _build(1, 0, n, def);
  }
  // (value, aggregated)
  segtreebeats(const vc<pair<ll, Agg>> &v) : n(len(v)) {
    assert(n > 0);
    T.resize(4 * n);
    _build(1, 0, n, v);
  }
  void add(ll l, ll r, ll x) {
    assert(l >= 0 && l < r && r <= n);
    _update_add(1, 0, n, l, r, x);
  }
  void chmin(ll l, ll r, ll x) {
    assert(l >= 0 && l < r && r <= n);
    _update_chmin(1, 0, n, l, r, x);
  }
  void chmax(ll l, ll r, ll x) {
    assert(l >= 0 && l < r && r <= n);
    _update_chmax(1, 0, n, l, r, x);
  }
  queryres prod(ll l, ll r) {
    assert(l >= 0 && l < r && r <= n);
    return _prod(1, 0, n, l, r);
  }

private:
  ll n;
  vc<node> T;

  void _put(ll v, ll x, Agg agg) {
    T[v].max1 = T[v].min1 = x;
    T[v].maxc = T[v].minc = 1;
    T[v].max2 = -infty<ll>;
    T[v].min2 = infty<ll>;
    T[v].laz = 0;
    T[v].agg = agg;
  }

  void _applyadd(ll v, ll x, ll len) {
    T[v].agg = OnAddHook(T[v].agg, x, len);
    T[v].max1 += x;
    T[v].min1 += x;
    if (T[v].max2 != -infty<ll>)
      T[v].max2 += x;
    if (T[v].min2 != infty<ll>)
      T[v].min2 += x;
    T[v].laz += x;
  }

  void _applychmin(ll v, ll x) {
    T[v].agg = OnChminHook(T[v].agg, T[v].max1, x, T[v].maxc);
    T[v].max1 = x;
    if (T[v].min1 > x)
      T[v].min1 = x;
    else if (T[v].min2 > x)
      T[v].min2 = x;
  }

  void _applychmax(ll v, ll x) {
    T[v].agg = OnChmaxHook(T[v].agg, T[v].min1, x, T[v].minc);
    T[v].min1 = x;
    if (T[v].max1 < x)
      T[v].max1 = x;
    else if (T[v].max2 < x)
      T[v].max2 = x;
  }

  void _pull(ll v) {
    auto &L = T[2 * v], &R = T[2 * v + 1];
    T[v].agg = Merge(L.agg, R.agg);

    if (L.max1 == R.max1) {
      T[v].max1 = L.max1;
      T[v].maxc = L.maxc + R.maxc;
      T[v].max2 = max(L.max2, R.max2);
    } else if (L.max1 > R.max1) {
      T[v].max1 = L.max1;
      T[v].max2 = max(L.max2, R.max1);
      T[v].maxc = L.maxc;
    } else {
      T[v].max1 = R.max1;
      T[v].max2 = max(L.max1, R.max2);
      T[v].maxc = R.maxc;
    }

    if (L.min1 == R.min1) {
      T[v].min1 = L.min1;
      T[v].minc = L.minc + R.minc;
      T[v].min2 = min(L.min2, R.min2);
    } else if (L.min1 > R.min1) {
      T[v].min1 = R.min1;
      T[v].minc = R.minc;
      T[v].min2 = min(L.min1, R.min2);
    } else {
      T[v].min1 = L.min1;
      T[v].minc = L.minc;
      T[v].min2 = min(L.min2, R.min1);
    }
  }

  void _push(ll v, ll llen, ll rlen) {
    auto &L = T[2 * v], &R = T[2 * v + 1];
    // rangeadd
    if (T[v].laz) {
      _applyadd(v * 2, T[v].laz, llen);
      _applyadd(v * 2 + 1, T[v].laz, rlen);
      T[v].laz = 0;
    }

    // chmin hook: (agg, oldmax, newmax, length)
    if (T[v].max1 < L.max1)
      _applychmin(v * 2, T[v].max1);
    if (T[v].max1 < R.max1)
      _applychmin(v * 2 + 1, T[v].max1);

    // chmax hook: (agg, oldmax, newmax, length)
    if (T[v].min1 > L.min1)
      _applychmax(v * 2, T[v].min1);
    if (T[v].min1 > R.min1)
      _applychmax(v * 2 + 1, T[v].min1);
  }

  void _update_add(ll v, ll l, ll r, ll ql, ll qr, ll x) {
    if (l >= qr || r <= ql)
      return;
    if (l >= ql && r <= qr) {
      _applyadd(v, x, r - l);
      return;
    }

    ll m = (l + r) / 2;
    _push(v, m - l, r - m);
    _update_add(v * 2, l, m, ql, qr, x);
    _update_add(v * 2 + 1, m, r, ql, qr, x);
    _pull(v);
  }

  void _update_chmin(ll v, ll l, ll r, ll ql, ll qr, ll x) {
    if (l >= qr || r <= ql || x >= T[v].max1)
      return;
    if (l >= ql && r <= qr && (r - l == 1 || x > T[v].max2)) {
      _applychmin(v, x);
      return;
    }

    ll m = (l + r) / 2;
    _push(v, m - l, r - m);
    _update_chmin(v * 2, l, m, ql, qr, x);
    _update_chmin(v * 2 + 1, m, r, ql, qr, x);
    _pull(v);
  }

  void _update_chmax(ll v, ll l, ll r, ll ql, ll qr, ll x) {
    if (l >= qr || r <= ql || x <= T[v].min1)
      return;
    if (l >= ql && r <= qr && (r - l == 1 || x < T[v].min2)) {
      _applychmax(v, x);
      return;
    }

    ll m = (l + r) / 2;
    _push(v, m - l, r - m);
    _update_chmax(v * 2, l, m, ql, qr, x);
    _update_chmax(v * 2 + 1, m, r, ql, qr, x);
    _pull(v);
  }

  queryres _prod(ll v, ll l, ll r, ll ql, ll qr) {
    // uh oh?
    if (l >= qr || r <= ql)
      return {};
    if (l >= ql && r <= qr) {
      return {T[v].agg, T[v].max1, T[v].min1};
    }

    ll m = (l + r) / 2;
    _push(v, m - l, r - m);
    auto L = _prod(v * 2, l, m, ql, qr);
    auto R = _prod(v * 2 + 1, m, r, ql, qr);
    return {Merge(L.agg, R.agg), max(L.mx, R.mx), min(L.mn, R.mn)};
  }

  void _build(ll v, ll l, ll r, const vc<pair<ll, Agg>> &vec) {
    if (r - l == 1) {
      _put(v, vec[l].first, vec[l].second);
      return;
    }

    ll m = (l + r) / 2;
    _build(2 * v, l, m, vec);
    _build(2 * v + 1, m, r, vec);
    _pull(v);
  }
};

} // namespace skr
