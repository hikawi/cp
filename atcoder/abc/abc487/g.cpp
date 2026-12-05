// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll a, b;
  cin >> a >> b;

  if (a * 2 < b) {
    cout << -1 << el;
    return 0;
  }

  // 2a(1-1/2^n) >= B?
  auto check = [&](ll n) {
    ll v = 2 * a * (1 - 1 / pow(2.0, n));
    cerr << n << "," << v << el;
    return v >= b;
  };

  ll ans = binary_search(check, 30, 0);
  cout << ans << el;

  return 0;
}
