// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/cycle_detection"

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/directedcycle.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::graph<ll, true> G(n);
  G.readunweighted(m, 0);
  G.build();

  auto cycle = skr::directedcycle(G);
  if (cycle.empty()) {
    cout << -1 << el;
  } else {
    cout << len(cycle) << el;
    for (auto a : cycle)
      cout << a.id << el;
  }

  return 0;
}
