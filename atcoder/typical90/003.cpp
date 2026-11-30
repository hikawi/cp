// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "graph/bfs.hpp"
#include "misc/utils.hpp"

ll n;
vc<vi> adj;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n;
  adj = vc<vi>(n);
  FOR(n) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  auto [d, p] = skr::bfs(0, adj);
  ll fp = 0, fd = 0;
  FOR(i, n) if (chmax(fd, d[i])) fp = i;
  auto [d2, _] = skr::bfs(fp, adj);

  cout << MAX(d2) + 1 << el;

  return 0;
}
