// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  string s, t;
  cin >> n >> s >> t;
  ll ans = 0;
  FOR(i, n) {
    ans += s[i] != t[i];
  }
  cout << ans << el;

  return 0;
}
