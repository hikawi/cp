// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;

  ll i = 0, j = len(s) - 1;
  ll ans = 0;
  while (i < j) {
    if (s[i] == s[j]) {
      i++;
      j--;
      continue;
    }
    if (s[i] == 'x') {
      i++;
      ans++;
      continue;
    }
    if (s[j] == 'x') {
      j--;
      ans++;
      continue;
    }

    cout << -1 << el;
    return 0;
  }

  cout << ans << el;

  return 0;
}
