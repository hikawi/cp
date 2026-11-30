// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "misc/utils.hpp"

struct mstree {
  ll n;
  vi start;
  vvc<ll> T;

  mstree(vi &dest) : n(len(dest)), T(vvc<ll>(4 * len(dest))) {
    build(1, 0, n, dest);
  }

  void build(ll v, ll l, ll r, vi &dest) {
    if (r - l == 1) {
      T[v] = {dest[l]};
      return;
    }

    ll m = (l + r) / 2;
    build(2 * v, l, m, dest);
    build(2 * v + 1, m, r, dest);
    merge(all(T[2 * v]), all(T[2 * v + 1]), back_inserter(T[v]));
  }

  ll query(ll v, ll l, ll r, ll idl, ll idr, ll vs, ll ve) {
    if (idr <= l || idl >= r)
      return 0;
    if (idl <= l && r <= idr) {
      auto a = LB(T[v], vs);
      auto b = LB(T[v], ve);
      return b - a;
    }

    ll m = (l + r) / 2;
    return query(v * 2, l, m, idl, idr, vs, ve) + query(v * 2 + 1, m, r, idl, idr, vs, ve);
  }
};

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vc<pi> edges;
  FOR(m) {
    ll l, r;
    cin >> l >> r;
    l--, r--;
    edges.emplace_back(l, r);
  }
  sort(all(edges));

  vi dest(m), start(n + 1);
  ll ptr = 0;
  FOR(u, n) {
    start[u] = ptr;
    while (ptr < m && edges[ptr].first == u) {
      dest[ptr] = edges[ptr].second;
      ptr++;
    }
  }
  start[n] = m;

  mstree T(dest);

  ll ans = 0;
  for (auto &[u, v] : edges) {
    ll inl = (u + 1) % n, inr = v;
    ll oul = (v + 1) % n, our = u;

    if (inl == inr || oul == our) {
      continue;
    }

    if (our > oul) {
      ll a = T.query(1, 0, m, start[inl], start[inr], oul, our);
      ans += a;
    } else {
      ll a = T.query(1, 0, m, start[inl], start[inr], oul, n);
      ll b = T.query(1, 0, m, start[inl], start[inr], 0, our);
      ans += a + b;
    }
  }
  cout << ans << el;

  return 0;
}
