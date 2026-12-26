// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vi T(n), X(n), Y(n);
  FOR(i, n) cin >> T[i] >> X[i] >> Y[i];

  ll t = 0, x = 0, y = 0;
  FOR(i, n) {
    ll d = abs(X[i] - x) + abs(Y[i] - y);
    if (d > T[i] - t || (T[i] - t - d) % 2 == 1) {
      No;
      return 0;
    }
    t = T[i];
    x = X[i];
    y = Y[i];
  }
  Yes;

  return 0;
}
