// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/unionfind.hpp"
#include "misc/modint.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::unionfind dsu(n);
  vc<pi> edges;
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    dsu.merge(u, v);
    edges.push_back({min(u, v), max(u, v)});
  }

  ll c = 0;
  vc<vc<pi>> groups(n);
  for (auto &e : edges)
    groups[dsu.leader(e.first)].push_back(e);
  for (auto &g : groups) {
    if (len(g) <= 1)
      continue;
    skr::unionfind uf(n);
    bool cyc = 0;
    for (auto &e : g) {
      if (uf.same(e.first, e.second)) {
        cyc = 1;
        break;
      }
      uf.merge(e.first, e.second);
    }
    c += cyc;
  }

  if (c > 0)
    cout << skr::mint998244353(2).pow(c) << el;
  else
    cout << 0 << el;

  return 0;
}
