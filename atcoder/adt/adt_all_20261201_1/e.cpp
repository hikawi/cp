// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, x, y;
  cin >> n >> x >> y;
  VEC(ll, A, n);
  VEC(ll, B, n);
  sort(rall(A));
  sort(rall(B));

  ll cura = 0, curb = 0;
  FOR(i, n) {
    cura += A[i];
    curb += B[i];
    if (cura > x || curb > y) {
      cout << i + 1 << el;
      return 0;
    }
  }

  cout << n << el;

  return 0;
}
