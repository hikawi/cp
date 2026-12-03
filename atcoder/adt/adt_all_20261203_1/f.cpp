// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/bfs.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vi T(n), K(n);
  skr::graph<ll, true> G(n);
  FOR(i, n) {
    cin >> T[i] >> K[i];
    FOR(j, K[i]) {
      ll a;
      cin >> a;
      a--;
      G.add(i, a, 1);
    }
  }
  G.build();

  auto [reachable, _] = skr::bfs(G, n - 1);
  ll ans = 0;
  FOR(i, n) {
    if (reachable[i] != infty<ll>)
      ans += T[i];
  }
  cout << ans << el;

  return 0;
}
