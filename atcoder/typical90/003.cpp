// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "graph/basegraph.hpp"
#include "tree/diameter.hpp"
#include "tree/tree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  skr::graph<ll, false> G(n);
  G.readunweighted(n - 1);
  G.build();

  skr::tree T(G);
  auto [d, u, v] = skr::diameter(T);
  cout << d + 1 << el;

  return 0;
}
