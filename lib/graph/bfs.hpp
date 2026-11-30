#pragma once

#include "base.hpp"
#include "misc/utils.hpp"

namespace skr {

// BFS
// (sから距離、パス復元)を返す
pair<vi, vi> bfs(ll s, vc<vi> &adj) {
  deque<pi> Q;
  vi D(len(adj), infty<ll>), P(len(adj), -1);
  D[s] = 0;
  Q.emplace_back(0, s);
  while (!Q.empty()) {
    auto [c, u] = POP(Q);
    if (D[u] < c)
      continue;
    for (auto v : adj[u])
      if (chmin(D[v], c + 1)) {
        Q.emplace_back(c + 1, v);
        P[v] = u;
      }
  }
  return mp(D, P);
}

} // namespace skr
