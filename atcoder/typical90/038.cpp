// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll lol = 1000000000000000000ll;

  ll a, b;
  cin >> a >> b;

  u128 g = gcd(a, b);
  u128 lcm = u128(a) * b / g;
  if (lcm > lol)
    cout << "Large\n";
  else
    cout << ll(lcm) << el;

  return 0;
}
