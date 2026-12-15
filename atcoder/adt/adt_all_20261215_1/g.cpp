// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

void solve() {
  ll n;
  string s;
  cin >> n >> s;

  ll ss = -1;
  FOR(i, n - 1) {
    if (s[i] > s[i + 1]) {
      ss = i;
      break;
    }
  }

  if (ss == -1) {
    cout << s << el;
    return;
  }

  ll se = ss + 1;
  while (se < n && s[ss] >= s[se])
    se++;

  rotate(s.begin() + ss, s.begin() + ss + 1, s.begin() + se);
  cout << s << el;
  dbg(s, ss, se);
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
