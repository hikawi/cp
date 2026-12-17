// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<vi> A(n + 1, vi(n + 1));
  FOR(i, 1, n + 1) {
    FOR(j, 1, i + 1) {
      ll a;
      cin >> a;
      A[i][j] = A[j][i] = a;
    }
  }

  ll cur = 1;
  FOR(i, 1, n + 1) cur = A[cur][i];
  cout << cur << el;

  return 0;
}
