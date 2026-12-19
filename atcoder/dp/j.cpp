// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

ll n;
double dp[309][309][309];

double solve(int i, int j, int k) {
  if (dp[i][j][k] >= 0)
    return dp[i][j][k];
  if (!i && !j && !k)
    return 0;

  double ans = 0;
  if (i)
    ans += solve(i - 1, j, k) * i;
  if (j)
    ans += solve(i + 1, j - 1, k) * j;
  if (k)
    ans += solve(i, j + 1, k - 1) * k;
  ans += n;
  ans /= i + j + k;

  return dp[i][j][k] = ans;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n;
  VEC(ll, A, n);
  memset(dp, -1, sizeof(dp));
  ll ca = 0, cb = 0, cc = 0;
  FOR(i, n) {
    if (A[i] == 1)
      ca++;
    else if (A[i] == 2)
      cb++;
    else
      cc++;
  }

  cout << solve(ca, cb, cc) << el;

  return 0;
}
