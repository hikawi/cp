// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll ans = -1;
  string s;
  cin >> s;
  FOR(i, len(s)) {
    if (s[i] == 'a')
      ans = i + 1;
  }
  cout << ans << el;

  return 0;
}
