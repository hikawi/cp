// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/unionfind.hpp"
#include "graph/basegraph.hpp"
#include "graph/toposort.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, k;
  cin >> n >> m >> k;
  skr::graph<int, true> G(n);
  skr::unionfind dsu(n);
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    G.add(b, a, -1);
    dsu.merge(a, b);
  }
  G.build();

  auto order = skr::toposort(G);
  if (order.empty()) {
    cout << -1 << el;
    return 0;
  }

  vi D(n, infty<ll>);
  D[order[0]] = 0;
  for (auto u : order)
    for (auto &e : G[u])
      chmin(D[e.to], D[u] + e.cost);

  vc<vi> ans;

  auto groups = dsu.groups();
  for (auto &g : groups)
    sort(all(g), [&](auto a, auto b) { return D[a] < D[b]; });

  vc<int> perm(len(groups));
  iota(all(perm), 0);
  do {
    ans.emplace_back();
    for (auto i : perm)
      ans.back().append_range(groups[i]);
  } while (next_permutation(all(perm)) && len(ans) < k);

  if (len(ans) < k) {
    cout << -1 << el;
    return 0;
  }
  for (auto &v : ans | views::take(k)) {
    for (auto u : v)
      cout << u + 1 << " ";
    cout << el;
  }

  return 0;
}
