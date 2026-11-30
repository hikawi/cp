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
  VEC(ll, B, n);
  sort(all(A));
  sort(all(B));

  ll ans = 0;
  FOR(i, n) ans += abs(B[i] - A[i]);
  cout << ans << el;

  return 0;
}
