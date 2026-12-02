#pragma once

#include "base.hpp"
#include "basegraph.hpp"

namespace skr {

// 有向グラフにおいて、一つの閉路を返す。空であれば、閉路がない。
template <typename T> vc<edge<T>> directedcycle(const graph<T, true> &G) {
  assert(G.isbuilt());
  vi state(G.n);
  vc<pi> stack;
  vc<edge<T>> parent(G.n);
  edge<T> closing;
  int f = 0;
  FOR(s, G.n) {
    if (f)
      break;
    if (state[s])
      continue;
    state[s] = 1;
    stack.emplace_back(s, 0);
    while (!stack.empty()) {
      auto [u, idx] = stack.back();
      if (idx == len(G[u])) {
        state[u] = 2;
        stack.pop_back();
        continue;
      }

      const edge<T> &e = G[u][idx];
      stack.back().second++;
      if (state[e.to] == 1) {
        closing = e;
        stack.clear();
        f = 1;
        break;
      }
      if (state[e.to] == 2) {
        continue;
      }
      parent[e.to] = e;
      state[e.to] = 1;
      stack.emplace_back(e.to, 0);
    }
  }
  if (!f)
    return {};

  // 復元
  vc<edge<T>> path;
  ll cur = closing.from;
  path.push_back(closing);
  while (cur != closing.to) {
    path.push_back(parent[cur]);
    cur = parent[cur].from;
  }
  reverse(all(path));
  return path;
}

} // namespace skr
