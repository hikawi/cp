#pragma once

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/utils.hpp"

namespace skr {

// BFS
// (sから距離、パス復元)を返す
template <typename T, bool directed> pair<vc<T>, vi> bfs(const graph<T, directed> &G, ll s) {
  deque<pi> Q;

  vc<T> D(G.n, infty<T>);
  vi P(G.n, -1);
  D[s] = 0;
  Q.emplace_back(0, s);

  while (!Q.empty()) {
    auto [c, u] = POP(Q);
    if (D[u] < c)
      continue;
    for (auto &e : G[u])
      if (chmin(D[e.to], c + 1)) {
        Q.emplace_back(c + 1, e.to);
        P[e.to] = u;
      }
  }
  return mp(D, P);
}

} // namespace skr
