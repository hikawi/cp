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
  skr::flowgraph<int> G(n);
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    G.add(a, b, 1);
    G.add(b, a, 1);
  }
  G.build();

  skr::dinic d(G);
  d.maxflow(0, n - 1);
  auto ans = d.mincut();
  cout << len(ans) << el;
  for (auto i : ans) {
    auto &e = G.raw()[i];
    cout << e.from + 1 << " " << e.to + 1 << el;
  }

  return 0;
}
