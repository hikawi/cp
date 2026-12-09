// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/toposort.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, k;
  cin >> n >> m >> k;
  skr::graph<int, true> G(n + 1);
  vi ind(n + 1);
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    G.add(a, b, 1);
    ind[b]++;
  }
  FOR(i, 1, n + 1) {
    if (ind[i] == 0)
      G.add(0, i, 1);
  }
  G.build();

  auto order = skr::toposort(G);
  if (order.empty()) {
    cout << -1 << el;
    return 0;
  }

  vi D(n + 1, infty<ll>);
  D[0] = 0;
  for (auto u : order)
    for (auto &e : G[u])
      chmin(D[e.to], D[u] + e.cost);

  vc<vi> ans;
  vc<vi> byd(n + 1);
  FOR(i, 1, n + 1) byd[D[i]].push_back(i);

  vc<vi> cur;
  for (auto &v : byd) {
    sort(all(v));
    if (!v.empty())
      cur.push_back(v);
  }

  auto flatten = [&]() {
    ans.emplace_back();
    for (auto &v : cur) {
      ans.back().append_range(v);
    }
  };

  dbg(cur);

  ll i = 0;
  flatten();
  while (i < len(cur)) {
    if (len(ans) >= k)
      break;
    if (!next_permutation(all(cur[i]))) {
      i++;
      continue;
    }
    flatten();
  }

  if (len(ans) < k) {
    cout << -1 << el;
    return 0;
  }

  for (auto &v : ans) {
    for (auto u : v)
      cout << u << " ";
    cout << el;
  }

  return 0;
}
