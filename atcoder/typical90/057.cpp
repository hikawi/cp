// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

#include <atcoder/maxflow>

using namespace atcoder;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  // 0 = start
  // 1->n = buttons
  // n+1 -> n+m = panels
  // n+m+1 = end

  ll n, m;
  cin >> n >> m;
  mf_graph<int> G(n + m + 2);
  FOR(i, 1, n + 1) {
    ll t;
    cin >> t;
    G.add_edge(0, i, 1);
    FOR(t) {
      ll p;
      cin >> p;
      G.add_edge(i, n + p, 1);
    }
  }
  ll c = 0;
  FOR(i, 1, m + 1) {
    ll v;
    cin >> v;
    if (v) {
      c++;
      G.add_edge(n + i, n + m + 1, 1);
    }
  }

  ll ans = 0;
  ll mod = 998244353;

  while (1) {
    ll f = G.flow(0, n + m + 1);
    if (f < c) {
      cout << 0 << el;
      return 0;
    }
    ans += f * (f - 1) / 2;
  }

  return 0;
}
