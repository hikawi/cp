#pragma once

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/utils.hpp"

namespace skr {

// BFS
// (sから距離、パス復元)を返す
template <typename T, bool directed> pair<vc<T>, vi> bfs(const graph<T, directed> &G, vi sources) {
  deque<pi> Q;

  vc<T> D(G.n, infty<T>);
  vi P(G.n, -1);
  for (auto s : sources) {
    D[s] = 0;
    Q.emplace_back(0, s);
  }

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

template <typename T, bool directed> pair<vc<T>, vi> bfs(const graph<T, directed> &G, int s) {
  return bfs(G, vi{s});
}

} // namespace skr
