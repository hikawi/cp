// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  ll mod = 100000;

  auto s = [&](ll n) {
    ll ans = 0, o = n;
    while (n) {
      ans += n % 10;
      n /= 10;
    }
    return (o + ans) % mod;
  };

  // dp[i][n]
  vc<vi> dp(61, vi(mod));
  FOR(i, mod) {
    dp[0][i] = s(i);
  }
  FOR(i, 1, 61) {
    FOR(j, mod) {
      dp[i][j] = dp[i - 1][dp[i - 1][j]];
    }
  }

  ll b = 0;
  while (k) {
    if (k & 1)
      n = dp[b][n];
    k >>= 1;
    b++;
  }
  cout << n << el;

  return 0;
}
