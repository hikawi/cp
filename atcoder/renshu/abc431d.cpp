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
  vi W(n + 1), H(n + 1), B(n + 1);
  FOR(i, 1, n + 1) cin >> W[i] >> H[i] >> B[i];
  ll tw = SUM<ll>(W);

  // i = 個数
  // j = 今の頭の重さ総和
  vv(ll, dp, n + 1, 500 * 500 + 9, -1);
  dp[0][0] = 0;
  FOR(i, n) FOR(j, 500 * 500 + 1) {
    if (dp[i][j] == -1)
      continue;
    chmax(dp[i + 1][j], dp[i][j] + B[i + 1]);
    chmax(dp[i + 1][j + W[i + 1]], dp[i][j] + H[i + 1]);
  }

  ll ans = 0;
  FOR(j, 500 * 500 + 1) {
    if (dp[n][j] == -1)
      continue;
    if (tw - j < j)
      continue;
    chmax(ans, dp[n][j]);
  }
  cout << ans << el;

  return 0;
}
