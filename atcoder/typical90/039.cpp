// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "tree/tree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  skr::graph G(n);
  G.readunweighted(n - 1);
  G.build();
  skr::tree T(G);

  ll ans = 0, s = (n * (n - 1)) / 2;
  for (auto &e : G.raw()) {
    ll u = e.from, v = e.to;
    ll i = min(T.sz[u], T.sz[v]), o = n - i;
    ll p = (i * (i - 1)) / 2 + (o * (o - 1)) / 2;
    ans += s - p;
  }
  cout << ans / 2 << el;

  return 0;
}
