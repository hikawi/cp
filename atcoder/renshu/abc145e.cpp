// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, t;
  cin >> n >> t;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;
  sort(all(A));

  vc<vi> dp(n + 1, vi(t + 4000));
  FOR(i, 1, n + 1) FOR(j, t + 4000) {
    chmax(dp[i][j], dp[i - 1][j]);
    if (j - A[i - 1].first >= 0 && j - A[i - 1].first < t)
      chmax(dp[i][j], dp[i - 1][j - A[i - 1].first] + A[i - 1].second);
  }

  ll ans = 0;
  FOR(j, t + 4000) chmax(ans, dp[n][j]);
  cout << ans << el;

  return 0;
}
