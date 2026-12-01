#pragma once

#include "ds/sparsetable.hpp"
#include "tree.hpp"

namespace skr {

// SparseTableでLCAを求める
template <typename T = ll> struct lcarmq {
  lcarmq(const tree<T> &t) : t(t), first(t.n), st(__walk()) {
  }
  ll lca(ll u, ll v) {
    assert(0 <= u && u < t.n && 0 <= v && v < t.n);
    ll l = first[u], r = first[v];
    if (l > r)
      swap(l, r);
    return st.query(l, r + 1).second;
  }
  ll dist(ll u, ll v) {
    return t.depth[u] + t.depth[v] - 2 * t.depth[lca(u, v)];
  }
  bool onpath(ll u, ll v, ll x) {
    return dist(u, x) + dist(x, v) == dist(u, v);
  }

private:
  static pi merge(pi a, pi b) {
    return min(a, b);
  }

  vc<pi> __walk() {
    vc<pi> euler;
    euler.reserve(2 * t.n - 1);
    FOR(i, t.n) {
      ll u = t.order[i];
      if (i > 0) {
        ll cur = t.order[i - 1];
        while (cur != t.parent[u]) {
          cur = t.parent[cur];
          euler.emplace_back(t.depth[cur], cur);
        }
      }
      first[u] = len(euler);
      euler.emplace_back(t.depth[u], u);
    }
    ll cur = t.order[t.n - 1];
    while (cur != t.root) {
      cur = t.parent[cur];
      euler.emplace_back(t.depth[cur], cur);
    }
    assert(len(euler) == 2 * t.n - 1);
    return euler;
  }

  const tree<T> &t;
  vi first;
  sparsetable<pi, merge> st;
};

} // namespace skr
