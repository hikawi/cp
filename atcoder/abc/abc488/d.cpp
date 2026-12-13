// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/scc.hpp"
#include "misc/debug.hpp"

ll n;
vi P;
vc<tii> dp;

tii fall(ll s) {
  if (get<0>(dp[s]) != -1)
    return dp[s];
  auto [na, nb, nc] = fall(P[s] - 1);
  return dp[s] = mt(1 + na, nb, nc);
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n;
  P = vi(n);
  dp = vc<tii>(n, {-1, -1, -1});
  FOR(i, n) cin >> P[i];

  skr::graph<ll, true> G(n);
  FOR(i, n) {
    G.add(i, P[i] - 1, 0);
    if (P[i] - 1 == i)
      dp[i] = {0, i, 1};
  }
  G.build();

  skr::scc scc(G);
  FOR(i, scc.comps) {
    if (len(scc.groups[i]) > 1) {
      dbg(scc.groups[i]);
      auto &g = scc.groups[i];
      auto leader = g.front();
      dp[leader] = {0, leader, 0};
    }
  }

  umap<ll, ll> SC;
  umap<ll, umap<ll, ll>> CC;
  FOR(s, n) {
    auto [c, v, sink] = fall(s);
    if (sink) {
      SC[v]++;
    } else {
      auto &g = scc.groups[scc.comp[v]];
      auto l = len(g);
      CC[v][c % l]++;
    }
  }

  ll ans = 0;
  for (auto &[k, v] : SC) {
    ans += (v * (v - 1)) / 2;
  }
  for (auto &[_, M] : CC) {
    for (auto &[k, v] : M) {
      ans += (v * (v - 1)) / 2;
    }
  }
  cout << ans << el;

  dbg(SC);
  dbg(CC);

  return 0;
}
