// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  ll ans = 0;
  ll pow = 1;
  while (n / pow) {
    ll cy = n / pow / 10;
    ans += cy * pow;
    if ((n / pow) % 10 > 1)
      ans += pow;
    else if ((n / pow) % 10 == 1) {
      if (pow / 10)
        ans += ((n / (pow / 10)) % 10) + 1;
      else
        ans += 1;
    }
    pow *= 10;
  }
  cout << ans << el;

  return 0;
}
