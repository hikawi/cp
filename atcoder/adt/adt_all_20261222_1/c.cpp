// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n - 1);

  FOR(i, n - 1) {
    ll p = A[i];
    cout << p << " ";
    FOR(j, i + 1, n - 1) {
      p += A[j];
      cout << p << " ";
    }
    cout << el;
  }

  return 0;
}
