// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<uset<ll>> G(n), H(n);
  ll m;
  cin >> m;
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    G[u].insert(v);
    G[v].insert(u);
  }
  cin >> m;
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    H[u].insert(v);
    H[v].insert(u);
  }

  vc<vi> C(n, vi(n));
  FOR(i, n - 1) {
    FOR(j, i + 1, n) {
      ll a;
      cin >> a;
      C[i][j] = C[j][i] = a;
    }
  }

  // G's ordering
  vc<int> order(n);
  iota(all(order), 0);

  ll ans = infty<ll>;
  do {
    vc<int> rev(n);
    FOR(i, n) rev[order[i]] = i;

    ll cur = 0;
    FOR(i, n) {
      uset<ll> inter;
      ll gu = order[i], hu = i;

      // in G but not in H
      for (auto gv : G[gu])
        if (!H[hu].count(rev[gv]))
          cur += C[hu][rev[gv]];

      // in H but not in G
      for (auto hv : H[hu])
        if (!G[gu].count(order[hv]))
          cur += C[hu][hv];
    }

    if (cur / 2 < ans)
      ans = cur / 2;
  } while (next_permutation(all(order)));

  cout << ans << el;

  return 0;
}
