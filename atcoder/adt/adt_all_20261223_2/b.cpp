// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  FOR(i, 1, n + 1) {
    if (i % 3 == 0)
      cout << 'x';
    else
      cout << 'o';
  }
  cout << el;

  return 0;
}
