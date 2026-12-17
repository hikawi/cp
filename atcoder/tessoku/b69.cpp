// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

#include <atcoder/maxflow>

using namespace atcoder;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;

  // 0 - start
  // 1-n - people
  // n+1-n+24 - time
  // n+25 - end
  mf_graph<ll> G(n + 26);
  FOR(i, 1, n + 1) {
    string s;
    cin >> s;
    G.add_edge(0, i, 10);
    FOR(j, 1, 25) {
      if (s[j - 1] == '1') {
        G.add_edge(i, n + j, 1);
      }
    }
  }
  FOR(j, 1, 25) G.add_edge(n + j, n + 25, m);

  auto f = G.flow(0, n + 25);
  if (m * 24 == f)
    Yes;
  else
    No;

  return 0;
}
