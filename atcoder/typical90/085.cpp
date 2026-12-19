// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll k;
  cin >> k;

  ll ans = 0;
  for (ll a = 1; a * a * a <= k; a++)
    for (ll b = a; a * b * b <= k; b++) {
      if (k % (a * b) == 0)
        ans++;
    }
  cout << ans << el;

  return 0;
}
