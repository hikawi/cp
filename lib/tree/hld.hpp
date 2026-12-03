#pragma once

#include "tree.hpp"

namespace skr {

// Heavy-Light Decomposition
template <typename T = ll> struct hld {
  hld(const tree<T> &t) : t(t) {
    __dls_hld();
  }
  ll idx(ll u) const {
    return tin[u];
  }
  pi subtree(ll u, bool edge = 0) const {
    return {tin[u] + edge, tout[u]};
  }
  template <typename F> void path(ll u, ll v, F &&f, bool edge = 0) const {
    array<tuple<ll, ll, bool>, 30> L, R;
    ll nl = 0, nr = 0;
    while (head[u] != head[v]) {
      if (t.depth[head[u]] >= t.depth[head[v]]) {
        L[nl++] = {tin[head[u]], tin[u] + 1, 1};
        u = t.parent[head[u]];
      } else {
        R[nr++] = {tin[head[v]], tin[v] + 1, 0};
        v = t.parent[head[v]];
      }
    }

    if (!edge || u != v) {
      if (t.depth[u] >= t.depth[v]) {
        L[nl++] = {tin[v] + edge, tin[u] + 1, 1};
      } else {
        R[nr++] = {tin[u] + edge, tin[v] + 1, 0};
      }
    }

    FOR(i, nl) {
      auto [l, r, rev] = L[i];
      f(l, r, rev);
    }
    FOR_R(i, nr) {
      auto [l, r, rev] = R[i];
      f(l, r, rev);
    }
  }
  ll lca(ll u, ll v) const {
    while (head[u] != head[v]) {
      if (t.depth[head[u]] >= t.depth[head[v]])
        u = t.parent[head[u]];
      else
        v = t.parent[head[v]];
    }
    return t.depth[u] < t.depth[v] ? u : v;
  }

private:
  const tree<T> &t;
  vi head;
  vi tin, tout; // hld専用tin&tout,tのオイラーと違う
  vi heavy;

  void __find_heavy() {
    heavy.resize(t.n, -1);
    FOR(u, t.n) {
      ll mxsz = 0;
      for (const edge<T> &e : t.G[u]) {
        if (e.to != t.parent[u] && t.sz[e.to] > mxsz) {
          mxsz = t.sz[e.to];
          heavy[u] = e.to;
        }
      }
    }
  }
  void __dls_hld() {
    tin.resize(t.n);
    tout.resize(t.n);
    head.resize(t.n, -1);
    __find_heavy();
    vc<tii> stack; // (u,h,state)
    stack.emplace_back(t.root, t.root, 0);
    ll timer = 0;
    while (!stack.empty()) {
      auto [u, h, st] = POP(stack);
      if (st) {
        tout[u] = timer;
      } else {
        head[u] = h;
        tin[u] = timer++;
        stack.emplace_back(u, h, 1);
        for (const edge<T> &e : t.G[u]) {
          if (e.to != t.parent[u] && e.to != heavy[u])
            stack.emplace_back(e.to, e.to, 0);
        }
        if (heavy[u] != -1)
          stack.emplace_back(heavy[u], h, 0);
      }
    }
  }
};

} // namespace skr
