// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll x, y, z;
  string s;
  cin >> x >> y >> z >> s;

  // dp[i][j] := min cost up to char i with caps lock state j
  vc<vi> dp(len(s) + 1, vi(2, infty<ll>));
  dp[0][0] = 0;
  dp[0][1] = z;
  FOR(i, 1, len(s) + 1) {
    if (s[i - 1] == 'A') {
      chmin(dp[i][0], dp[i - 1][0] + y);
      chmin(dp[i][1], dp[i - 1][1] + x);
      chmin(dp[i][0], dp[i - 1][1] + y + z);
      chmin(dp[i][1], dp[i - 1][0] + z + x);
    } else {
      chmin(dp[i][0], dp[i - 1][0] + x);
      chmin(dp[i][1], dp[i - 1][1] + y);
      chmin(dp[i][0], dp[i - 1][1] + z + x);
      chmin(dp[i][1], dp[i - 1][0] + z + y);
    }
  }

  cout << min(dp[len(s)][0], dp[len(s)][1]) << el;

  return 0;
}
