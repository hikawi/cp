// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  VEC(ll, A, n);

  for (auto a : A) {
    if (a % k == 0)
      cout << a / k << " ";
  }
  cout << el;

  return 0;
}
