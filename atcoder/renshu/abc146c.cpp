// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll a, b, x;
  cin >> a >> b >> x;

  if (a * 0 + b * 1 > x) {
    cout << 0 << el;
    return 0;
  }

  auto check = [&](ll n) {
    ll on = n;
    ll c = 0;
    while (n) {
      c++;
      n /= 10;
    }
    return (a * on + b * c) <= x;
  };

  cout << ll(binary_search(check, 0, 1e9 + 1)) << el;

  return 0;
}
