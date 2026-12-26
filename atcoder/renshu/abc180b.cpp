// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);

  ll a = 0, c = 0;
  double b = 0;
  FOR(n) {
    ll x;
    cin >> x;
    c = max(c, abs(x));
    a += abs(x);
    b += pow(abs(x), 2);
  }

  cout << a << el;
  cout << sqrt(b) << el;
  cout << c << el;

  return 0;
}
