// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  VEC(ll, H, n);

  ll cur = 0;
  while (cur < n - 1 && H[cur + 1] > H[cur])
    cur++;

  cout << H[cur] << el;

  return 0;
}
