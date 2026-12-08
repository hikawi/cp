// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/dijkstra.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, a, b, c;
  cin >> n >> a >> b >> c;
  skr::graph<ll, true> G(2 * n);

  // 0->n-1: 乗り換えることはまだ
  // n->2n-1: 乗り換えることはあった

  FOR(i, n) {
    FOR(j, n) {
      ll d;
      cin >> d;
      if (i == j)
        continue;
      G.add(i, j, d * a);
      G.add(i, j + n, d * b + c);
      G.add(i + n, j + n, d * b + c);
    }
  }
  G.build();

  auto [D, _] = skr::dijkstra(G, 0);
  cout << min(D[n - 1], D[2 * n - 1]) << el;

  return 0;
}
