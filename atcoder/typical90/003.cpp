// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/bfs.hpp"
#include "misc/utils.hpp"

ll n;
vc<vi> adj;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n;
  skr::graph<ll, false> G(n);
  G.readunweighted(n - 1);
  G.build();

  auto [d, p] = skr::bfs(G, 0);
  ll fp = 0, fd = 0;
  FOR(i, n) if (chmax(fd, d[i])) fp = i;
  auto [d2, _] = skr::bfs(G, fp);

  cout << MAX(d2) + 1 << el;

  return 0;
}
