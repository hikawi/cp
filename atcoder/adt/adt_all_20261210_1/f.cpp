// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  vi A(n + 1), B(n + 1);
  FOR(i, 1, n + 1) cin >> A[i];
  FOR(i, 1, n + 1) cin >> B[i];

  // dp[i][j] := from 1->i, is it possible to pick 0 (from A) or 1 (from B)
  vc<vi> dp(n + 1, vi(2));
  dp[1][0] = 1;
  dp[1][1] = 1;
  FOR(i, 2, n + 1) {
    if (dp[i - 1][0]) {
      if (abs(A[i] - A[i - 1]) <= k)
        dp[i][0] = 1;
      if (abs(B[i] - A[i - 1]) <= k)
        dp[i][1] = 1;
    }
    if (dp[i - 1][1]) {
      if (abs(A[i] - B[i - 1]) <= k)
        dp[i][0] = 1;
      if (abs(B[i] - B[i - 1]) <= k)
        dp[i][1] = 1;
    }
  }

  if (dp[n][0] || dp[n][1])
    Yes;
  else
    No;

  return 0;
}
