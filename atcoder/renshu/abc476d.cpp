// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, k;
  cin >> n >> m >> k;
  ll x, y;
  cin >> x >> y;
  VEC(ll, A, n);
  VEC(ll, B, m);
  sort(all(A));
  sort(all(B));
  vi K(m);
  FOR(i, m) K[i] = (B[i] + k - 1) / k;

  vi SB = cumsum<ll>(B), SA = cumsum<ll>(A), KB = cumsum<ll>(K);
  ll ans = 0;

  FOR(i, m + 1) {
    ll s = (x + y * k) - SB[i];
    ll sk = y - KB[i];
    if (s < 0 || sk < 0)
      break;
    chmax(ans, i + UB(SA, s) - 1);
  }
  cout << ans << el;

  return 0;
}
