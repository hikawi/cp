// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"

using mint = skr::mint1000000007;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  vi A(n + 1);
  FOR(i, 1, n + 1) cin >> A[i];

  vv(mint, dp, n + 1, k + 1);
  dp[0][k] = 1;
  FOR(i, 1, n + 1) {
    FOR(j, 1, k + 1) dp[i - 1][j] += dp[i - 1][j - 1];
    FOR(j, k + 1) {
      auto a = j + A[i] <= k ? dp[i - 1][j + A[i]] : dp[i - 1].back();
      auto b = j - 1 >= 0 ? dp[i - 1][j - 1] : 0;
      dp[i][j] = a - b;
    }
  }
  cout << dp[n][0] << el;

  return 0;
}
