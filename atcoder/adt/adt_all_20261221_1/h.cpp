// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, d;
  cin >> n >> d;
  vi W(n + 1);
  FOR(i, 1, n + 1) cin >> W[i];

  vvv(ll, dp, n + 1, d + 1, 1ll << n);

  return 0;
}
