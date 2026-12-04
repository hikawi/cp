#pragma once

#include "basegraph.hpp"
#include "ds/unionfind.hpp"

namespace skr {

// Minimum Spanning Tree
// クラスカル法で最小全域木
template <typename T = ll> pair<vc<int>, T> kruskal(const graph<T, false> &G) {
  vc<edge<T>> edges(all(G.raw()));
  vc<int> ans;
  sort(all(edges), [](const auto &a, const auto &b) { return a.cost < b.cost; });
  unionfind dsu(G.n);
  T total = 0;
  for (auto &e : edges) {
    if (dsu.same(e.from, e.to))
      continue;
    dsu.merge(e.from, e.to);
    total += e.cost;
    ans.push_back(e.id);
  }
  return mp(ans, total);
}

} // namespace skr
