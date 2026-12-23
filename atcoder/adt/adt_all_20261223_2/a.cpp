// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, P, n);

  ll p = P[0];
  ll mx = 0;
  FOR(i, 1, n) chmax(mx, P[i]);

  cout << max(mx + 1 - p, 0ll) << el;

  return 0;
}
