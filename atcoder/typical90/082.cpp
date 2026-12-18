// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  u128 mod = 1000000007;

  ll l, r;
  cin >> l >> r;
  u128 ar = 9;
  u128 d = 1;
  u128 ans = 0;

  auto sum = [&](u128 n) { return (n * (n + 1)) / 2; };

  while (l <= r) {
    if (l <= ar) {
      u128 nr = min(u128(r), ar);
      auto c = (sum(nr) - sum(l - 1)) % mod;
      ans = (ans + (c * d) % mod) % mod;
      if (ar > u128(r))
        break;
      l = nr + 1;
    }
    ar = (ar * 10) + 9;
    d++;
  }

  cout << ll(ans % mod) << el;

  return 0;
}
