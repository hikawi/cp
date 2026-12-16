// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  ll cb = cbrt(n) + 5;
  ll ans = 0;
  for (ll a = 1; a < cb; a++) {
    for (ll b = a; a * b * b <= n; b++) {
      ll v = n / (a * b);
      ans += max(v - b + 1, 0ll);
    }
  }
  cout << ans << el;

  return 0;
}
