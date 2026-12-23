// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

void solve() {
  INT(n);
  vi A(n + 1);
  FOR(i, 1, n + 1) cin >> A[i];

  // dp[i][j] := 1->i students, did ith swap with immediate previous?
  vc<vi> dp(n + 1, vi(2));
  dp[1][0] = dp[1][1] = 0;
  dp[2][0] = dp[2][1] = abs(A[2] - A[1]);
  FOR(i, 3, n + 1) {
    dp[i][0] = min(dp[i - 1][0] + abs(A[i] - A[i - 1]), dp[i - 1][1] + abs(A[i] - A[i - 2]));

    ll b = abs(A[i] - A[i - 1]);
    ll p1 = dp[i - 2][0] + abs(A[i] - A[i - 2]);
    ll p2 = i >= 4 ? dp[i - 2][1] + abs(A[i] - A[i - 3]) : infty<ll>;
    dp[i][1] = b + min(p1, p2);
  }
  dbg(A);
  cout << min(dp[n][0], dp[n][1]) << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
