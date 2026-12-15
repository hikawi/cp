// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  VEC(ll, H, 3);
  VEC(ll, W, 3);

  ll ans = 0;
  FOR(a11, 1, 30) FOR(a12, 1, 30) FOR(a21, 1, 30) FOR(a22, 1, 30) {
    ll a13 = H[0] - a12 - a11;
    ll a23 = H[1] - a21 - a22;
    ll a31 = W[0] - a21 - a11;
    ll a32 = W[1] - a22 - a12;
    ll a33 = H[2] - a32 - a31;
    ll a33b = W[2] - a23 - a13;
    if (a33 == a33b && min({a13, a23, a31, a32, a33}) > 0)
      ans++;
  }
  cout << ans << el;

  return 0;
}
