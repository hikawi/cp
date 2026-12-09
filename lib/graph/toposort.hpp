#pragma once

#include "basegraph.hpp"

namespace skr {

// 正直、"topology"という言葉はわかりません。
template <typename T = ll> vi toposort(const graph<T, true> &g) {
  assert(g.isbuilt());
  vi indeg(g.n);
  for (auto &e : g.csr())
    indeg[e.to]++;

  vi order;
  deque<int> q;
  FOR(i, g.n) if (indeg[i] == 0) q.push_back(i);
  while (!q.empty()) {
    auto u = q.front();
    q.pop_front();
    order.push_back(u);
    for (auto &e : g[u]) {
      indeg[e.to]--;
      if (!indeg[e.to])
        q.push_back(e.to);
    }
  }

  if (len(order) < g.n)
    return {};
  return order;
}

} // namespace skr
