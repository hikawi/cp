#pragma once

#include "flowgraph.hpp"

namespace skr {

// Dinic法で最大流
template <typename T = ll> struct dinic {
  dinic(flowgraph<T> &g) : G(g), n(g.n) {
    assert(g.isbuilt());
    lvl.resize(n);
    ptr.resize(n);
  }
  bool bfs(ll s, ll t) {
    assert(s >= 0 && s < n);
    assert(t >= 0 && t < n);
    fill(all(lvl), -1);
    lvl[s] = 0;

    queue<ll> Q;
    Q.push(s);
    while (!Q.empty()) {
      auto u = Q.front();
      Q.pop();
      for (auto &e : G[u]) {
        if (e.cap == 0 || lvl[e.to] != -1)
          continue;
        lvl[e.to] = lvl[u] + 1;
        Q.push(e.to);
      }
    }

    // is t reachable still
    return lvl[t] != -1;
  }
  T dfs(ll u, ll t, T f) {
    if (f == 0 || u == t)
      return f;
    auto cidmx = len(G[u]);
    for (int &cid = ptr[u]; cid < cidmx; cid++) {
      auto &e = G[u][cid];
      if (lvl[e.to] != lvl[u] + 1 || e.cap == 0)
        continue;
      T tr = dfs(e.to, t, min(f, e.cap));
      if (tr == 0)
        continue;
      e.cap -= tr;
      G.csr()[e.rev].cap += tr;
      return tr;
    }
    return 0;
  }
  T maxflow(ll s, ll t) {
    const T inf = infty<T>;
    T f = 0;
    while (bfs(s, t)) {
      fill(all(ptr), 0);
      T pf = dfs(s, t, inf);
      while (pf > 0) {
        f += pf;
        pf = dfs(s, t, inf);
      }
    }
    return f;
  }
  // maxflowの直後呼び
  vc<int> mincut() {
    vc<int> ids;
    for (auto &e : G.raw()) {
      if (lvl[e.from] != -1 && lvl[e.to] == -1)
        ids.push_back(e.id);
    }
    return ids;
  }

private:
  flowgraph<T> &G;
  vc<int> lvl, ptr;
  ll n;
};

} // namespace skr
