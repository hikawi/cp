// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll w;
  cin >> w;
  string s1, s2;
  cin >> s1 >> s2;

  vc<vi> dp(w, vi(3));
  FOR(i, w) {
    if (!i) {
      if (s1[i] == '.')
        dp[i][1] = 1;
      if (s2[i] == '.')
        dp[i][2] = 1;
      continue;
    }

    FOR(j, 3) chmax(dp[i][j], dp[i - 1][j]);
    chmax(dp[i][0], max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]}));
    if (s1[i] == '.') {
      chmax(dp[i][1], dp[i - 1][0] + 1);
      chmax(dp[i][1], dp[i - 1][2] + 1);
    }
    if (s2[i] == '.') {
      chmax(dp[i][2], dp[i - 1][0] + 1);
      chmax(dp[i][2], dp[i - 1][1] + 1);
    }
  }

  dbg(dp);
  cout << max(dp[w - 1][0], max(dp[w - 1][1], dp[w - 1][2])) << el;

  return 0;
}
