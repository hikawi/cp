// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, l, r;
  cin >> n >> l >> r;
  VEC(ll, A, n);

  FOR(i, n) {
    if (A[i] <= l)
      cout << l << " ";
    else if (A[i] >= r)
      cout << r << " ";
    else
      cout << A[i] << " ";
  }
  cout << el;

  return 0;
}
