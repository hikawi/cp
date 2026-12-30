// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/unionfind.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<tii> edges;
  FOR(n - 1) {
    ll u, v, w;
    cin >> u >> v >> w;
    u--, v--;
    edges.emplace_back(w, u, v);
  }

  ll ans = 0;
  sort(all(edges));
  skr::unionfind dsu(n);
  for (auto &[w, u, v] : edges) {
    ans += w * dsu.size(u) * dsu.size(v);
    dsu.merge(u, v);
  }
  cout << ans << el;

  return 0;
}
