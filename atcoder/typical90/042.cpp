// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"

using mint = skr::mint1000000007;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll k;
  cin >> k;

  if (k % 9 != 0) {
    cout << 0 << el;
    return 0;
  }

  // dp[k] := how many ways to sum to k
  vc<mint> dp(200009);
  FOR(i, 1, 10) dp[i] = 1;
  FOR(i, k + 1) {
    FOR(j, 1, 10) {
      dp[i + j] += dp[i];
    }
  }

  cout << dp[k] << el;

  return 0;
}
