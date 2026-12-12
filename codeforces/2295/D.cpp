// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  ll n;
  string s;
  cin >> n >> s;

  ll lastvert = -1, lasthoz = -1;
  ll ans = 0;
  FOR(i, n) {
    if (i) {
      if ((s[i] == 'L' && s[i - 1] == 'R') || (s[i] == 'R' && s[i - 1] == 'L')) {
        if (lastvert >= 0)
          ans += i - lastvert - 1;
        else
          ans += i;
      }
      if ((s[i] == 'U' && s[i - 1] == 'D') || (s[i] == 'D' && s[i - 1] == 'U')) {
        if (lasthoz >= 0)
          ans += i - lasthoz - 1;
        else
          ans += i;
      }
    }

    if (s[i] == 'L' || s[i] == 'R')
      lasthoz = i;
    else
      lastvert = i;
  }
  cout << ans << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
