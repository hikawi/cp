// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/scc.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::graph<ll, true> G(n);
  G.readunweighted(m);
  G.build();

  skr::scc<ll> scc(G);
  ll ans = 0;
  for (auto &g : scc.groups)
    if (len(g) >= 2)
      ans += (len(g) * (len(g) - 1)) / 2;
  cout << ans << el;

  return 0;
}
