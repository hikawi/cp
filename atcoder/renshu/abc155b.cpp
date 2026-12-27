// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);

  for (auto a : A) {
    if (a % 2 == 1)
      continue;
    if (a % 3 != 0 && a % 5 != 0) {
      cout << "DENIED\n";
      return 0;
    }
  }
  cout << "APPROVED\n";

  return 0;
}
