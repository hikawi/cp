// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

ll solve(vc<string> &S, ll j) {
  if (j < 0)
    return 1;
  if (S[j] == "AND")
    return solve(S, j - 1);
  return (1ll << (j + 1)) + solve(S, j - 1);
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(string, S, n);

  cout << solve(S, n - 1) << el;

  return 0;
}
