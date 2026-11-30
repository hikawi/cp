// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/scc"

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/scc.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::graph<ll, true> G(n);
  G.readunweighted(m, 0);
  G.build();

  skr::scc<ll> scc(G);
  cout << scc.comps << el;
  for (auto &v : scc.groups) {
    cout << len(v) << " ";
    for (auto u : v)
      cout << u << " ";
    cout << el;
  }

  return 0;
}
