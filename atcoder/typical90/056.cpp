// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, s;
  cin >> n >> s;
  vi A(n + 1), B(n + 1);
  FOR(i, 1, n + 1) cin >> A[i] >> B[i];
  vc<vi> dp(n + 1, vi(s + 2, -1));

  dp[0][0] = 1;
  FOR(i, n) {
    FOR(j, s + 1) {
      if (dp[i][j] == -1)
        continue;
      dp[i + 1][min(j + A[i + 1], s + 1)] = 1;
      dp[i + 1][min(j + B[i + 1], s + 1)] = 1;
    }
  }

  if (dp[n][s] == -1) {
    cout << "Impossible\n";
    return 0;
  }

  string ans;
  ll i = n, j = s;
  while (j) {
    ll a = j - A[i], b = j - B[i];
    if (a >= 0 && dp[i - 1][a] != -1) {
      ans.push_back('A');
      j = a;
      i--;
      continue;
    }
    if (b >= 0 && dp[i - 1][b] != -1) {
      ans.push_back('B');
      j = b;
      i--;
      continue;
    }

    // fuck
    unreachable();
  }

  reverse(all(ans));
  cout << ans << el;

  return 0;
}
