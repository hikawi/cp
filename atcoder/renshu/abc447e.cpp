// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/unionfind.hpp"
#include "misc/modint.hpp"

ll n, m;

auto kruskal(vc<tii> &edges) {
  vc<tii> ans, rem;
  skr::unionfind dsu(n);
  for (auto [w, u, v] : edges) {
    if (dsu.same(u, v)) {
      rem.emplace_back(w, u, v);
      continue;
    }
    dsu.merge(u, v);
    ans.emplace_back(w, u, v);
  }
  return mp(ans, rem);
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint998244353;

  cin >> n >> m;
  vc<tii> edges;
  FOR(i, m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    edges.emplace_back(i + 1, u, v);
  }
  sort(rall(edges));

  auto [mst, rem] = kruskal(edges);
  rem.push_back(mst.back());
  mst.pop_back();
  sort(rall(rem));

  vi ans;
  skr::unionfind dsu(n);
  for (auto [w, u, v] : mst)
    dsu.merge(u, v);

  for (auto [w, u, v] : rem) {
    if (dsu.same(u, v))
      continue;
    ans.push_back(w);
  }

  mint total;
  for (auto a : ans) {
    total += mint(2).pow(a);
  }
  cout << total << el;

  return 0;
}
