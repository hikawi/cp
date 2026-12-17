#pragma once

#include "dinic.hpp"

namespace skr {

template <typename T = ll> struct bipartitematch {
  bipartitematch(ll nl, ll nr) : nl(nl), nr(nr), s(nl + nr), t(nl + nr + 1), G(nl + nr + 2) {
    FOR(u, nl) G.add(s, u, 1);
    FOR(v, nr) G.add(nl + v, t, 1);
  }
  void add(ll u, ll v) {
    assert(u >= 0 && u < nl);
    assert(v >= 0 && v < nr);
    G.add(u, nl + v, 1);
  }
  vc<pi> match() {
    G.build();
    dinic<T> mf(G);
    mf.maxflow(s, t);

    vc<pi> ans;
    FOR(u, nl) {
      for (auto &e : G[u])
        if (e.to >= nl && e.to < nl + nr && e.cap == 0)
          ans.emplace_back(u, e.to - nl);
    }
    return ans;
  }

private:
  ll nl, nr, s, t;
  skr::flowgraph<T> G;
};

} // namespace skr
