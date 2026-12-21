// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  ll x, y;
  cin >> x >> y;
  vi A(n + 1), B(n + 1);
  FOR(i, 1, n + 1) cin >> A[i] >> B[i];

  vvv(ll, dp, n + 1, 305, 305, infty<ll>);
  dp[0][0][0] = 0;
  FOR(i, n) FOR(j, 305) FOR(k, 305) {
    if (dp[i][j][k] == infty<ll>)
      continue;
    dbg(i, j, k, dp[i][j][k]);
    ll tj = min(A[i + 1] + j, 304ll);
    ll tk = min(B[i + 1] + k, 304ll);
    chmin(dp[i + 1][j][k], dp[i][j][k]);
    chmin(dp[i + 1][tj][tk], dp[i][j][k] + 1);
  }

  ll ans = infty<ll>;
  FOR(i, x, 305) FOR(j, y, 305) chmin(ans, dp[n][i][j]);
  cout << (ans == infty<ll> ? -1 : ans) << el;

  return 0;
}
