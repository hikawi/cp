// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/utils.hpp"
#include "tree/tree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  skr::graph<int, false> G(n);
  FOR(n - 1) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    G.add(u, v, 1);
  }
  G.build();

  skr::tree T(G);
  if (len(G[0]) == 1) {
    cout << 1 << el;
    return 0;
  }

  vi sz;
  for (auto e : G[0])
    sz.push_back(T.sz[e.to]);
  sort(all(sz));

  ll s = SUM<ll>(sz) - sz.back();
  cout << s + 1 << el;

  return 0;
}
