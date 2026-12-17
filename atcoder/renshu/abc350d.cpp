// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/unionfind.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vc<pi> edges;
  skr::unionfind dsu(n);
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    edges.push_back({a, b});
    dsu.merge(a, b);
  }

  umap<ll, uset<ll>> groups;
  umap<ll, ll> C;
  for (auto &g : dsu.groups()) {
    for (auto v : g)
      groups[dsu.leader(v)].insert(v);
  }

  for (auto [a, b] : edges) {
    C[dsu.leader(a)]++;
  }

  ll ans = 0;
  for (auto &[l, g] : groups) {
    ll total = (len(g) * (len(g) - 1)) / 2;
    ans += total - C[l];
  }

  dbg(groups);
  dbg(C);
  cout << ans << el;

  return 0;
}
