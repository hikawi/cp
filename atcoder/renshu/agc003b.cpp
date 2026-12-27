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

  ll ans = 0, c = 0;
  FOR(i, n) {
    if (A[i] == 0) {
      c = 0;
    } else {
      A[i] += c;
      ans += A[i] / 2;
      c = A[i] % 2;
    }
  }
  cout << ans << el;

  return 0;
}
