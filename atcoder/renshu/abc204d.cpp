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
  VEC(ll, T, n);

  ll s = SUM<ll>(T);
  bitset<100009> dp;
  dp.set(0);
  for (auto t : T) {
    dp |= (dp << t);
  }

  ll ans = infty<ll>;
  FOR(i, s + 1) {
    if (dp.test(i))
      chmin(ans, max(i, s - i));
  }
  cout << ans << el;

  return 0;
}
