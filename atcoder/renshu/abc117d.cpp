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

  vi bs(61);
  FOR(i, n) FOR(b, 61) if ((1ll << b) & A[i]) bs[b]++;

  ll x = 0;
  FOR_R(b, 61) {
    if (((1ll << b) | x) > k)
      continue;
    ll p1 = bs[b], p2 = n - p1;
    if (p1 < p2 && ((1ll << b) | x) <= k)
      x |= 1ll << b;
  }

  ll ans = 0;
  FOR(i, n) ans += A[i] ^ x;
  cout << ans << el;

  return 0;
}
