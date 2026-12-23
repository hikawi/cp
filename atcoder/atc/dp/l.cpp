// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

// dp[l][r] := current state is [l, r], negamax of current state
vv(ll, dp, 3005, 3005);
vv(bool, seen, 3005, 3005);
vi A;

ll solve(ll l, ll r) {
  if (l > r)
    return 0;
  if (seen[l][r])
    return dp[l][r];
  seen[l][r] = 1;
  if (l == r)
    return dp[l][r] = A[l];
  return dp[l][r] = max(A[l] - solve(l + 1, r), A[r] - solve(l, r - 1));
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  A.resize(n + 1);
  FOR(i, 1, n + 1) cin >> A[i];

  cout << solve(1, n) << el;

  return 0;
}
