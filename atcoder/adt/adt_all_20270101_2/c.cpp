// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  if (n < 1000) {
    cout << n << el;
  } else if (n < 10000) {
    cout << (n / 10) * 10 << el;
  } else if (n < 100000) {
    cout << (n / 100) * 100 << el;
  } else if (n < 1000000) {
    cout << (n / 1000) * 1000 << el;
  } else if (n < 10000000) {
    cout << (n / 10000) * 10000 << el;
  } else if (n < 100000000) {
    cout << (n / 100000) * 100000 << el;
  } else {
    cout << (n / 1000000) * 1000000 << el;
  }

  return 0;
}
