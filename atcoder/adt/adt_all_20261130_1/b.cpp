// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll y;
  cin >> y;
  if (y % 4 != 0) {
    cout << 365 << el;
    return 0;
  }
  if (y % 100 != 0) {
    cout << 366 << el;
    return 0;
  }
  if (y % 400 != 0) {
    cout << 365 << el;
    return 0;
  }
  cout << 366 << el;

  return 0;
}
