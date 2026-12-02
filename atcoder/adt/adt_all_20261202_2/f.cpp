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

  vi C(n + 1);
  FOR(i, n) C[A[i]]++;

  ll ans = 0;
  FOR(i, n + 1) {
    ans += C[i] * (C[i] - 1) * (n - C[i]) / 2;
  }
  cout << ans << el;

  return 0;
}
