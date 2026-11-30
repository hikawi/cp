#pragma once

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/transpose.hpp"
#include "misc/utils.hpp"

namespace skr {

// Strongly Connected Components
template <typename T> struct scc {
  ll n;
  ll comps;
  vi comp;
  vc<vi> groups;

  scc(const graph<T, true> &dg) : n(dg.n) {
    assert(dg.isbuilt());
    comp.resize(dg.n);
    comps = 0;
    __build(dg);
  }

private:
  void __dfs(const graph<T, true> &G, vi &V, vi &S, ll v) {
    if (V[v])
      return;
    V[v] = 1;
    for (auto &e : G[v])
      if (!V[e.to])
        __dfs(G, V, S, e.to);
    S.push_back(v);
  }

  void __filldfs(const graph<T, true> &G, vi &V, ll v) {
    comp[v] = comps;
    V[v] = 1;
    groups.back().push_back(v);
    for (auto &e : G[v])
      if (!V[e.to])
        __filldfs(G, V, e.to);
  }

  void __build(const graph<T, true> &G) {
    comp.reserve(n);
    vi V(G.n), S;
    FOR(i, G.n) __dfs(G, V, S, i);
    fill(all(V), 0);

    auto TP = transpose(G);

    while (!S.empty()) {
      ll v = POP(S);
      if (V[v])
        continue;
      groups.emplace_back();
      __filldfs(TP, V, v);
      comps++;
    }
  }
};

} // namespace skr
