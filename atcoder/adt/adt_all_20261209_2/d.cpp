// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll s, t;
  cin >> s >> t;
  ll ans = 0;
  FOR(a, s + 1) FOR(b, s + 1) FOR(c, s + 1) {
    if (a + b + c <= s && a * b * c <= t)
      ans++;
  }
  cout << ans << el;

  return 0;
}
