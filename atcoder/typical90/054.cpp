// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/bfs.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;

  skr::graph<int, true> G(n + m);
  FOR(i, m) {
    ll k;
    cin >> k;
    FOR(k) {
      ll v;
      cin >> v;
      v--;
      G.add(v, n + i, 1);
      G.add(n + i, v, 1);
    }
  }
  G.build();

  auto [D, _] = skr::bfs(G, 0);
  FOR(i, n) cout << (D[i] == infty<int> ? -1 : D[i] / 2) << el;

  return 0;
}
