// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/bfs.hpp"
#include "graph/scc.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, q;
  cin >> n >> m >> q;
  set<pi> edges;

  skr::graph<int, true> G(n);
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    if (!edges.count({u, v})) {
      G.add(u, v, 1);
      edges.emplace(u, v);
    }
  }
  G.build();

  skr::scc SCC(G);
  skr::graph<int, true> CG(SCC.comps);
  for (auto &[u, v] : edges) {
    if (SCC.comp[u] == SCC.comp[v])
      continue;
    CG.add(SCC.comp[u], SCC.comp[v], 1);
  }
  CG.build();

  // chains decompose
  vi head(SCC.comps, -1), level(SCC.comps, 0);
  {
    // toposort first?
    vi ind(SCC.comps);
    for (auto &e : CG.raw())
      ind[e.to]++;

    deque<tii> Q; // (supernode, level, chain heads)
    FOR(i, SCC.comps) if (!ind[i]) {
      head[i] = i;
      Q.emplace_back(i, 0, i);
    }
  }

  FOR(q) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    if (SCC.comp[u] == SCC.comp[v]) {
      Yes;
      continue;
    }
  }

  return 0;
}
