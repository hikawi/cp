// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, x, y;
  cin >> n >> x >> y;
  vi A(n + 1), B(n + 1);
  FOR(i, 1, n + 1) cin >> A[i] >> B[i];

  vc<vc<vi>> dp(n + 1, vc<vi>(305, vi(305, infty<ll>)));
  dp[0][0][0] = 0;
  FOR(i, n) FOR(j, 305) FOR(k, 305) {
    if (dp[i][j][k] == infty<ll>)
      continue;
    chmin(dp[i + 1][min(j + A[i + 1], 304ll)][min(k + B[i + 1], 304ll)], dp[i][j][k] + 1);
    chmin(dp[i + 1][j][k], dp[i][j][k]);
  }

  ll ans = infty<ll>;
  FOR(i, x, 305) FOR(j, y, 305) {
    chmin(ans, dp[n][i][j]);
  }
  cout << (ans == infty<ll> ? -1 : ans) << el;

  return 0;
}
