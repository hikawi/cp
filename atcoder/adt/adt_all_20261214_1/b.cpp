// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll a, b;
  cin >> a >> b;

  ll d = (a - 1) / 3 == (b - 1) / 3;
  ll e = (a - 1) % 3, f = (b - 1) % 3;
  if (d && e + 1 == f)
    Yes;
  else
    No;

  return 0;
}
