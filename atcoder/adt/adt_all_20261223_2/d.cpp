// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, S, n);

  uset<ll> arieru;
  FOR(a, 1, 1000) FOR(b, 1, 1000) {
    arieru.insert(4 * a * b + 3 * a + 3 * b);
  }

  ll ans = 0;
  for (auto s : S)
    if (!arieru.count(s))
      ans++;
  cout << ans << el;

  return 0;
}
