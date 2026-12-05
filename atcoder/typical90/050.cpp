// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint1000000007;

  ll n, l;
  cin >> n >> l;
  vc<mint> dp(n + 2);
  dp[0] = 1;
  FOR(i, n + 1) {
    dp[i + 1] += dp[i];
    dp[min(i + l, n + 1)] += dp[i];
  }
  cout << dp[n] << el;

  return 0;
}
