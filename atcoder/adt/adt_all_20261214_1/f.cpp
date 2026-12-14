// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;

  ll ans = 0;
  ll i = 0;
  while (i < len(s)) {
    ans += 1;
    if (i < len(s) - 1 && s[i] == s[i + 1] && s[i] == '0') {
      i += 2;
    } else {
      i += 1;
    }
  }
  cout << ans << el;

  return 0;
}
