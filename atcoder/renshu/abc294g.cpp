// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "graph/basegraph.hpp"
#include "tree/hld.hpp"
#include "tree/tree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<tii> edges;
  skr::graph G(n);
  FOR(n - 1) {
    ll u, v, w;
    cin >> u >> v >> w;
    u--, v--;
    G.add(u, v, w);
    edges.emplace_back(u, v, w);
  }
  G.build();

  skr::tree T(G);
  skr::hld HLD(T);
  skr::fenwicktree fw(n);
  for (auto [u, v, w] : edges) {
    if (T.depth[u] > T.depth[v]) {
      fw.add(HLD.idx(u), w);
    } else {
      fw.add(HLD.idx(v), w);
    }
  }

  ll q;
  cin >> q;
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll i, w;
      cin >> i >> w;
      i--;

      auto [u, v, _] = edges[i];
      if (T.depth[u] > T.depth[v]) {
        ll cur = fw.sum(HLD.idx(u), HLD.idx(u) + 1);
        fw.add(HLD.idx(u), w - cur);
      } else {
        ll cur = fw.sum(HLD.idx(v), HLD.idx(v) + 1);
        fw.add(HLD.idx(v), w - cur);
      }
    } else {
      ll u, v;
      cin >> u >> v;
      u--, v--;
      ll ans = 0;
      HLD.path(u, v, [&](ll l, ll r, bool) { ans += fw.sum(l, r); }, 1);
      cout << ans << el;
    }
  }

  return 0;
}
