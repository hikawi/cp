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

  vc<tii> A(n + 1);
  FOR(i, 1, n + 1) {
    ll d, t, s;
    cin >> d >> t >> s;
    A[i] = {d, t, s};
  }
  sort(all(A));

  // dp[i][j] := from 1->i jobs, max value for days 1->j
  vc<vi> dp(n + 1, vi(5005));

  FOR(i, 1, n + 1) FOR(j, 5004) {
    auto [d, t, s] = A[i];
    chmax(dp[i][j], dp[i - 1][j]);
    if (j <= d && j >= t) {
      chmax(dp[i][j], dp[i - 1][j - t] + s);
    }
  }

  ll ans = 0;
  FOR(j, 5004) chmax(ans, dp[n][j]);
  cout << ans << el;

  return 0;
}
