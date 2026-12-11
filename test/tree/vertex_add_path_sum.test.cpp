// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/vertex_add_path_sum"

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "graph/basegraph.hpp"
#include "tree/lcarmq.hpp"
#include "tree/tree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  skr::graph G(n);
  G.readunweighted(n - 1, 0);
  G.build();

  skr::tree T(G);
  skr::lcarmq rmq(T);
  skr::fenwicktree<ll> FW(2 * n);
  FOR(i, n) {
    FW.add(T.tin[i], A[i]);
    FW.add(T.tout[i], -A[i]);
  }

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 0) {
      ll p, x;
      cin >> p >> x;
      A[p] += x;
      FW.add(T.tin[p], x);
      FW.add(T.tout[p], -x);
    } else {
      ll u, v;
      cin >> u >> v;
      ll lca = rmq.lca(u, v);
      cout << FW.sum(T.tin[u] + 1) + FW.sum(T.tin[v] + 1) - 2 * FW.sum(T.tin[lca] + 1) + A[lca] << el;
    }
  }

  return 0;
}
