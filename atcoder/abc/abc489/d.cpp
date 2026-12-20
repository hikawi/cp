// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/scc.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  skr::graph<int, true> G(n);
  FOR(i, n) {
    ll a;
    cin >> a;
    a--;
    G.add(i, a, 1);
  }
  G.build();

  skr::scc scc(G);
  ll ans = 0;
  for (auto &v : scc.groups) {
    if (len(v) <= 1)
      continue;
    ans += len(v);
  }
  cout << ans << el;

  return 0;
}
