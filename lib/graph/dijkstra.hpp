#pragma once

#include "base.hpp"
#include "misc/utils.hpp"

namespace skr {

// ダイクストラ法で最短経路
// (sから距離、パス復元)を返す
pair<vi, vi> dijkstra(ll s, vc<vc<pi>> &adj) {
  assert(s < len(adj));
  pq_min<pi> PQ;
  vi D(len(adj), infty<ll>), P(len(adj), -1);
  D[s] = 0;
  PQ.emplace(0, s);

  while (!PQ.empty()) {
    auto [c, u] = POP(PQ);
    if (D[u] < c)
      continue;
    for (auto &[v, e] : adj[u])
      if (chmin(D[v], c + e)) {
        P[v] = u;
        PQ.emplace(c + e, v);
      }
  }

  return mp(D, P);
}

} // namespace skr
