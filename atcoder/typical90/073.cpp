// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/unionfind.hpp"
#include "graph/basegraph.hpp"
#include "misc/debug.hpp"
#include "misc/modint.hpp"
#include "misc/utils.hpp"
#include "tree/tree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint1000000007;

  ll n;
  cin >> n;
  VEC(char, A, n);
  skr::graph G(n);
  G.readunweighted(n - 1);
  G.build();
  skr::tree T(G);

  deque<ll> Q;
  vi D(n, infty<ll>), ND(n, -1), V(n), P(n, -1);
  vi leaves;
  FOR(u, n) {
    if (len(G[u]) == 1)
      leaves.push_back(u);
    for (auto &e : G[u]) {
      if (A[e.to] != A[u]) {
        // the girl that hates maths names shit like this:
        if (!V[u]) {
          V[u] = 1;
          D[u] = 1;
          ND[u] = e.to;
          Q.push_back(u);
          P[u] = e.to;
        }
        if (!V[e.to]) {
          V[e.to] = 1;
          D[e.to] = 1;
          ND[e.to] = u;
          P[e.to] = u;
          Q.push_back(e.to);
        }
      }
    }
  }

  while (!Q.empty()) {
    auto u = POP(Q);
    for (auto &e : G[u]) {
      if (!V[e.to] && A[e.to] == A[u]) {
        D[e.to] = D[u] + 1;
        ND[e.to] = ND[u];
        Q.push_back(e.to);
        V[e.to] = 1;
        P[e.to] = u;
      }
    }
  }

  skr::unionfind dsu(n);
  for (auto l : leaves) {
    ll cur = l;
    while (cur != ND[l]) {
      dsu.merge(l, cur);
      cur = P[cur];
    }
    dsu.merge(l, ND[l]);
  }

  ll v = 0;
  for (auto &g : dsu.groups())
    v += len(g) - 1;

  cout << mint(2).pow(n - 1 - v) << el;
  dbg(dsu.groups());

  return 0;
}
