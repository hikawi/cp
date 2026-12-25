// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll a, b, c;
  cin >> a >> b >> c;

  array<int, 24> A;
  for (ll x = b; x != c;) {
    A[x] = 1;
    x = (x + 1) % 24;
  }

  if (A[a])
    No;
  else
    Yes;

  return 0;
}
