// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h;
  cin >> h;
  ll c = 0, d = 0;
  while (c <= h) {
    c += (1ll << d);
    d++;
  }
  cout << d << el;

  return 0;
}
