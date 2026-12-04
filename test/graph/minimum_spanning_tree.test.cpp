// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/minimum_spanning_tree"

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/minspantree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::graph G(n);
  G.readweighted(m, 0);

  auto [edges, mst] = skr::kruskal(G);
  cout << mst << el;
  for (auto v : edges)
    cout << v << " ";
  cout << el;

  return 0;
}
