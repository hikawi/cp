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

  ll c1 = 0, c2 = 0;
  FOR(i, n) {
    if (A[i] == B[i])
      c1++;
    FOR(j, n) {
      if (i == j)
        continue;
      if (A[i] == B[j])
        c2++;
    }
  }
  cout << c1 << el;
  cout << c2 << el;

  return 0;
}
