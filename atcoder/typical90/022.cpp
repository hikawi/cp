// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  VEC(ll, A, 3);

  ll ans = 0;
  while (A[0] != A[1] || A[1] != A[2] || A[0] != A[2]) {
    auto g = gcd(A[0], gcd(A[1], A[2]));
    auto it = max_element(all(A));
    ans += (*it / g) - 1;
    *it = g;
  }
  cout << ans << el;

  return 0;
}
