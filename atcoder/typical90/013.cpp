// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/dijkstra.hpp"

ll n, m;
vvc<pi> adj;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n >> m;
  skr::graph<ll, false> G(n);
  G.readweighted(m);
  G.build();

  auto [D1, P1] = skr::dijkstra(G, 0);
  auto [DN, PN] = skr::dijkstra(G, n - 1);

  FOR(i, n) {
    cout << D1[i] + DN[i] << el;
  }

  return 0;
}
