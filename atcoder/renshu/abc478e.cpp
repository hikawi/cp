// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/scc.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  skr::graph<int, true> G(n);
  FOR(q) {
    ll t, u, v;
    cin >> t >> u >> v;
    u--, v--;
    G.add(v, u, -t);
  }
  G.build();

  skr::scc SCC(G);
  skr::graph<int, true> cg(SCC.comps);
  vi indeg(SCC.comps, 0);
  for (auto &e : G.raw()) {
    if (SCC.comp[e.from] == SCC.comp[e.to] && e.cost == -1) {
      No;
      return 0;
    }
    if (SCC.comp[e.from] != SCC.comp[e.to]) {
      cg.add(SCC.comp[e.from], SCC.comp[e.to], e.cost);
      indeg[SCC.comp[e.to]]++;
    }
  }
  cg.build();

  deque<int> Q;
  vi D(SCC.comps, 0);
  FOR(i, SCC.comps) if (!indeg[i]) Q.push_back(i);
  while (!Q.empty()) {
    auto u = POP(Q);
    for (auto &e : cg[u]) {
      if (D[e.to] > D[u] + e.cost)
        D[e.to] = D[u] + e.cost;
      if (--indeg[e.to] == 0)
        Q.push_back(e.to);
    }
  }

  vi DR(n, 0);
  FOR(i, n) DR[i] = D[SCC.comp[i]];
  ll cost = abs(MIN(DR)) + 1;

  Yes;
  for (auto d : DR) {
    cout << cost + d << " ";
  }
  cout << el;

  return 0;
}
