// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  string s;
  cin >> n >> s;

  ll ans = 0;
  ll i = 0, j = 0;
  while (i < n) {
    j = max(i, j);
    while (j < n && s[j] == s[i])
      j++;
    ll left = n - j;
    ans += left * (j - i);
    i = j;
  }
  cout << ans << el;

  return 0;
}
