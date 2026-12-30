// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll m, d;
  string s;
  cin >> m >> d >> s;

  vi G;
  FOR(i, m) if (s[i] == 'G') G.push_back(i);

  ll ans = 0;
  FOR(i, m) {
    ll ub = UB(G, i + d);
    ll lb = LB(G, i - d);
    ll c = max(ub - lb, 0ll);
    if (c == 0)
      ans++;
  }
  cout << ans << el;

  return 0;
}
