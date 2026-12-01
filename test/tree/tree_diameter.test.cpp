// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/tree_diameter"

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "tree/diameter.hpp"
#include "tree/tree.hpp"
#include "tree/treepath.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  skr::graph G(n);
  G.readweighted(n - 1, 0);
  G.build();

  skr::tree T(G);
  auto [d, u, v] = skr::diameter(T);
  auto path = skr::treepath(T, u, v);

  cout << d << " " << len(path) << el;
  for (auto a : path)
    cout << a << " ";
  cout << el;

  return 0;
}
