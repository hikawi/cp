// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  VEC(ll, A, n);

  vi dp(k + 1);
  dp[0] = 0;
  FOR(i, 1, k + 1) {
    set<ll> S;
    for (auto a : A) {
      if (i < a)
        continue;
      S.insert(dp[i - a]);
    }

    ll mex = 0;
    while (S.count(mex))
      mex++;
    dp[i] = mex;
  }

  cout << (dp[k] ? "First" : "Second") << el;

  return 0;
}
