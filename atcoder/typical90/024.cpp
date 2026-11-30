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
  VEC(ll, B, n);

  ll t = 0;
  FOR(i, n) t += abs(A[i] - B[i]);
  if (t > k) {
    No;
    return 0;
  }

  k -= t;
  if (k % 2 == 0)
    Yes;
  else
    No;

  return 0;
}
