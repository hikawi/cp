// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint998244353;

  ll n;
  string s;
  cin >> n >> s;

  // dp[i][j][k] := 1->n contests, current contest mask, current running one, how many ways
  vvvc<mint> dp(n + 1, vvc<mint>(1 << 10, vc<mint>(10, 0)));

  FOR(i, 1, n + 1) {
    ll c = s[i - 1] - 'A';
    ll mask = 1 << c;
    FOR(j, 1 << 10) {
      FOR(k, 10) {
        dp[i][j][k] += dp[i - 1][j][k];
        if (k == c)
          dp[i][j][k] += dp[i - 1][j][k];
      }
    }

    FOR(j, 1 << 10) {
      if (j & mask)
        continue;
      FOR(k, 10) {
        dp[i][j | mask][c] += dp[i - 1][j][k];
      }
    }
    dp[i][mask][c] += 1;
  }

  mint ans = 0;
  FOR(j, 1 << 10) FOR(k, 10) ans += dp[n][j][k];
  cout << ans << el;

  return 0;
}
