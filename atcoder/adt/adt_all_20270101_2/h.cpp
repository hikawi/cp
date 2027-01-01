// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  ll ans = 0;
  FOR(i, 1, 1e6 + 5) {
    i128 v = i128(i) * i128(i + 1) * i128(i + 2);
    if (v > n)
      break;

    FOR(l, 3, 25) {
      auto check = [&](ll d) {
        i128 p = 1;
        FOR(k, l) {
          p *= i + k * d;
          if (p > n)
            return false;
        }
        return p <= n;
      };
      if (!check(1))
        break;
      ans += ll(binary_search(check, 1, n));
    }
  }

  cout << ans << el;

  return 0;
}
