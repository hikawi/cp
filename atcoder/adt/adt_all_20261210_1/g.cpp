// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vi X(n + 1), C(n + 1);
  FOR(i, 1, n + 1) cin >> X[i];
  FOR(m) {
    ll c, x;
    cin >> c >> x;
    C[c] = x;
  }

  // dp[i][j] := 1->i toss, current counter
  vc<vi> dp(n + 1, vi(n + 1, -1));
  dp[0][0] = 0;
  FOR(i, n) {
    FOR(j, n) {
      if (dp[i][j] == -1)
        continue;
      chmax(dp[i + 1][j + 1], dp[i][j] + X[i + 1] + C[j + 1]);
      chmax(dp[i + 1][0], dp[i][j]);
    }
  }

  ll ans = 0;
  FOR(i, n + 1) chmax(ans, dp[n][i]);
  cout << ans << el;

  return 0;
}
