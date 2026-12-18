// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  ll mod = 1000000007;

  ll n, m;
  cin >> n >> m;
  bitset<100009> NG;
  FOR(m) {
    ll a;
    cin >> a;
    NG.set(a);
  }

  vi dp(n + 5);
  dp[0] = 1;
  FOR(i, n) {
    if (!dp[i])
      continue;
    if (!NG[i + 1])
      dp[i + 1] = (dp[i + 1] + dp[i]) % mod;
    if (!NG[i + 2])
      dp[i + 2] = (dp[i + 2] + dp[i]) % mod;
  }

  cout << dp[n] % mod << el;

  return 0;
}
