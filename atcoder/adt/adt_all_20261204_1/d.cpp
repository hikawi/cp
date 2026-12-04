// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<vi> A(n, vi(n)), B(n, vi(n));
  FOR(i, n) FOR(j, n) cin >> A[i][j];
  FOR(i, n) FOR(j, n) cin >> B[i][j];

  auto rot = [&]() {
    // transpose
    vc<vi> N(n, vi(n));
    FOR(i, n) FOR(j, n) N[i][j] = A[j][i];
    FOR(i, n) reverse(all(N[i]));
    A = N;
  };
  auto eq = [&]() {
    FOR(i, n) FOR(j, n) if (A[i][j] && !B[i][j]) return 0;
    return 1;
  };

  bool ans = 0;
  FOR(4) {
    ans = ans | eq();
    rot();
  }
  if (ans)
    Yes;
  else
    No;

  return 0;
}
