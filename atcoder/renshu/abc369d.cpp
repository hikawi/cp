// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vi A(n + 1);
  FOR(i, 1, n + 1) cin >> A[i];

  // dp[i][j] := 1->i monsters, current parity
  vc<vi> dp(n + 1, vi(2, -1));
  dp[0][0] = 0;
  FOR(i, 1, n + 1) {
    chmax(dp[i][0], dp[i - 1][0]);
    if (dp[i - 1][1] != -1)
      chmax(dp[i][0], dp[i - 1][1] + A[i] + A[i]);
    chmax(dp[i][1], dp[i - 1][1]);
    if (dp[i - 1][0] != -1)
      chmax(dp[i][1], dp[i - 1][0] + A[i]);
  }

  cout << MAX(dp[n]) << el;

  return 0;
}
