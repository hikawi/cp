#define PROBLEM "https://judge.yosupo.jp/problem/shortest_path"

// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/dijkstra.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, s, t;
  cin >> n >> m >> s >> t;
  vc<vc<pi>> adj(n);
  FOR(m) {
    ll u, v, w;
    cin >> u >> v >> w;
    adj[u].emplace_back(v, w);
  }

  auto [d, p] = skr::dijkstra(s, adj);
  if (d[t] == infty<ll>) {
    cout << -1 << el;
    return 0;
  }

  vi path;
  ll cur = t;
  while (cur != -1) {
    path.push_back(cur);
    cur = p[cur];
  }
  reverse(all(path));

  cout << d[t] << " " << len(path) - 1 << el;
  FOR(i, len(path) - 1) {
    cout << path[i] << " " << path[i + 1] << el;
  }

  return 0;
}
