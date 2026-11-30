#pragma once

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/utils.hpp"

namespace skr {

// ダイクストラ法で最短経路
// (sから距離、パス復元)を返す
template <typename T, bool directed> pair<vc<T>, vi> dijkstra(const graph<T, directed> &G, const vi &sources) {
  pq_min<pair<T, ll>> PQ;

  vc<T> D(G.n, infty<T>);
  vi P(G.n, -1);

  for (auto s : sources) {
    D[s] = 0;
    PQ.emplace(0, s);
  }

  while (!PQ.empty()) {
    auto [c, u] = POP(PQ);
    if (D[u] < c)
      continue;
    for (auto &e : G[u])
      if (chmin(D[e.to], c + e.cost)) {
        P[e.to] = u;
        PQ.emplace(c + e.cost, e.to);
      }
  }

  return mp(D, P);
}

template <typename T, bool directed> pair<vc<T>, vi> dijkstra(const graph<T, directed> &G, ll s) {
  return dijkstra(G, vi{s});
}

} // namespace skr
