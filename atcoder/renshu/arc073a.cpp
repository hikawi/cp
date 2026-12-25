// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, t;
  cin >> n >> t;
  VEC(ll, A, n);

  ll ans = 0;
  FOR(i, n - 1) {
    ans += min(t, A[i + 1] - A[i]);
  }
  ans += t;
  cout << ans << el;

  return 0;
}
