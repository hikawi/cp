// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::graph G(n);
  map<pi, int> M;
  FOR(i, m) {
    ll u, v, c;
    cin >> u >> v >> c;
    u--, v--;
    G.add(u, v, c);
    M[{u, v}] = i;
  }
  G.build();

  vi D(n, infty<ll>);
  vi E(n, -1);
  D[0] = 0;
  E[0] = -1;
  pq_min<pi> PQ;
  PQ.emplace(0, 0);
  while (!PQ.empty()) {
    auto [w, u] = POP(PQ);
    if (D[u] != w)
      continue;
    for (auto &e : G[u]) {
      if (chmin(D[e.to], w + e.cost)) {
        E[e.to] = e.id;
        PQ.emplace(w + e.cost, e.to);
      }
    }
  }

  set<int> ans;
  FOR(i, 1, n) if (E[i] != -1) ans.insert(E[i]);
  for (auto a : ans)
    cout << a + 1 << " ";
  cout << el;

  return 0;
}
