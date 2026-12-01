// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;

  if (h == 1 || w == 1)
    cout << h * w << el;
  else
    cout << ((h + 1) / 2) * ((w + 1) / 2) << el;

  return 0;
}
