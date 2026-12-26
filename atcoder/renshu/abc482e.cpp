// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/debug.hpp"
#include "tree/diameter.hpp"
#include "tree/tree.hpp"
#include "tree/treepath.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  skr::graph<int, false> G(n);
  G.readunweighted(n - 1);
  G.build();

  vc<vi> C(n);
  FOR(i, n) {
    ll c;
    cin >> c;
    C[--c].push_back(i);
  }

  skr::tree aux1(G);
  auto [diameter, ad1, ad2] = skr::diameter(aux1);
  auto diapath = skr::treepath(aux1, ad1, ad2);
  int centr = diapath[diameter / 2];

  skr::tree T(G, centr);
  vi branch(n);
  branch[T.root] = -1;
  for (auto u : T.order) {
    if (u == T.root)
      continue;
    if (T.parent[u] == T.root)
      branch[u] = u;
    else
      branch[u] = branch[T.parent[u]];
  }

  ll ans = 0;

  dbg(centr);
  if (diameter % 2 == 0) {
    for (auto &v : C) {
      if (len(v) <= 1)
        continue;
      umap<ll, ll> M;
      ll t = 0;
      for (auto u : v)
        if (T.depth[u] == (diameter / 2))
          M[branch[u]]++, t++;
      if (len(M) <= 1)
        continue;
      ll cur = (t * (t - 1)) / 2;
      for (auto &[a, b] : M)
        cur -= (b * (b - 1)) / 2;
      ans += cur;
    }
  } else {
    for (auto &v : C) {
      if (len(v) <= 1)
        continue;
      // (br, (lo, hi))
      umap<ll, pair<ll, ll>> M;
      ll lo = 0, hi = 0, t = 0;
      for (auto u : v)
        if (T.depth[u] == (diameter / 2))
          M[branch[u]].first++, t++, lo++;
        else if (T.depth[u] == (diameter + 1) / 2)
          M[branch[u]].second++, t++, hi++;
      if (len(M) <= 1)
        continue;
      ll cur = (t * (t - 1)) / 2;
      cur -= (lo * (lo - 1)) / 2;
      cur -= (hi * (hi - 1)) / 2;
      for (auto &[a, b] : M) {
        cur -= b.first * b.second;
      }
      ans += cur;
    }
  }

  cout << ans << el;

  return 0;
}
