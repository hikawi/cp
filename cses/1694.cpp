// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "flow/dinic.hpp"
#include "flow/flowgraph.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::flowgraph G(n);
  G.readweighted(m);
  G.build();

  skr::dinic mf(G);
  cout << mf.maxflow(0, n - 1) << el;

  return 0;
}
