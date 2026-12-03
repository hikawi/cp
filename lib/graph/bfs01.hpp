#pragma once

#include "basegraph.hpp"

namespace skr {

// BFS0-1
template <typename T = int, bool directed>
pair<vc<T>, vc<int>> bfs01(const graph<T, directed> &G, const vc<int> &sources) {
  deque<pi> Q;
  vc<T> D(G.n, infty<T>);
  vc<int> P(G.n, -1);
  for (auto s : sources) {
    Q.emplace_back(0, s);
    D[s] = 0;
  }
  while (!Q.empty()) {
    auto [cost, cur] = Q.front();
    Q.pop_front();
    if (D[cur] < cost)
      continue;
    for (const edge<T> &e : G[cur]) {
      if (D[e.to] <= cost + e.cost)
        continue;
      P[e.to] = cur;
      D[e.to] = cost + e.cost;
      if (e.cost == 0)
        Q.emplace_front(D[e.to], e.to);
      else
        Q.emplace_back(D[e.to], e.to);
    }
  }
  return mp(D, P);
}

template <typename T = int, bool directed> pair<vc<T>, vc<int>> bfs01(const graph<T, directed> &G, int source) {
  return bfs01(G, {source});
}

} // namespace skr
