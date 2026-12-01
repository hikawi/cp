#pragma once

#include "tree.hpp"

namespace skr {

// 木の直径
// AとBの距離が直径である{距離、A、B}を返す
template <typename T = ll> tuple<T, ll, ll> diameter(const tree<T> &t) {
  vc<pair<T, ll>> dp1(t.n), dp2(t.n);
  FOR(i, t.n) {
    dp1[i] = {T(0), i};
    dp2[i] = {T(0), i};
  }

  T diameter = T(0);
  ll end1 = t.root, end2 = t.root;
  FOR_R(i, t.n) {
    ll u = t.order[i];
    T candidate = dp1[u].first + dp2[u].first;
    if (candidate > diameter) {
      diameter = candidate;
      end1 = dp1[u].second;
      end2 = dp2[u].second;
    }

    ll p = t.parent[u];
    if (p == -1)
      continue;
    T w = t.edgeweight[u];
    auto bubble = mp(dp1[u].first + w, dp1[u].second);
    if (bubble.first > dp1[p].first) {
      dp2[p] = dp1[p];
      dp1[p] = bubble;
    } else if (bubble.first > dp2[p].first) {
      dp2[p] = bubble;
    }
  }
  return {diameter, end1, end2};
}

} // namespace skr
