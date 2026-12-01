// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/lca"

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "tree/lcarmq.hpp"
#include "tree/tree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  skr::graph G(n);
  FOR(i, 1, n) {
    ll p;
    cin >> p;
    G.add(i, p, 1);
  }
  G.build();
  skr::tree T(G);
  skr::lcarmq LCA(T);

  FOR(q) {
    ll u, v;
    cin >> u >> v;
    cout << LCA.lca(u, v) << el;
  }

  return 0;
}
