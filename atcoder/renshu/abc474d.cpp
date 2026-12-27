// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  VEC(ll, A, n);
  VEC(ll, B, n);

  vi W(n);
  bool f = 0;
  FOR(i, n) {
    if (A[i] <= B[i]) {
      W[i] = 1;
    } else {
      W[i] = 1e18;
      f = 1;
    }
  }

  if (f) {
    Yes;
    for (auto w : W)
      cout << w << " ";
    cout << el;
  } else {
    No;
  }

  return 0;
}
