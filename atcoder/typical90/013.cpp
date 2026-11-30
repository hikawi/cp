// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "graph/dijkstra.hpp"

ll n, m;
vvc<pi> adj;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n >> m;
  adj = vvc<pi>(n + 1);
  FOR(m) {
    ll u, v, w;
    cin >> u >> v >> w;
    adj[u].emplace_back(v, w);
    adj[v].emplace_back(u, w);
  }

  auto [D1, P1] = skr::dijkstra(1, adj);
  auto [DN, PN] = skr::dijkstra(n, adj);

  FOR(i, 1, n + 1) {
    cout << D1[i] + DN[i] << el;
  }

  return 0;
}
