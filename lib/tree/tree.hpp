#pragma once

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/utils.hpp"

namespace skr {

// 木構造
// 構造すると、すぐDFSで探索
template <typename T = ll> struct tree {
  tree(const graph<T, false> &G, ll root = 0) : n(G.n), root(root), G(G) {
    assert(G.isbuilt());
    assert(G.n > 0 && G.m == (G.n - 1));
    parent.resize(n, -1);
    depth.resize(n, 0);
    sz.resize(n, 1);
    tin.resize(n, 0);
    tout.resize(n, 0);
    edgeweight.resize(n, 0);
    __dfs(G);
  }

  ll n;
  ll root;
  vi parent, depth, sz, tin, tout, order;
  vc<T> edgeweight;
  const graph<T, false> &G;

private:
  void __dfs(const graph<T, false> &G) {
    vi st;
    st.reserve(n);
    order.reserve(n);
    st.push_back(root);
    while (!st.empty()) {
      ll u = POP(st);
      order.push_back(u);
      tin[u] = len(order) - 1;
      for (const edge<T> &e : G[u]) {
        if (e.to != parent[u]) {
          parent[e.to] = u;
          depth[e.to] = depth[u] + 1;
          edgeweight[e.to] = e.cost;
          st.push_back(e.to);
        }
      }
    }

    FOR_R(i, n) {
      ll u = order[i];
      if (parent[u] != -1)
        sz[parent[u]] += sz[u];
      tout[u] = tin[u] + sz[u];
    }
  }
};

} // namespace skr
