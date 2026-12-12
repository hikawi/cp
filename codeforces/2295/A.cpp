// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

void solve() {
  INT(n);
  VEC(ll, A, n);

  ll lol = infty<ll>;
  FOR(i, n) {
    if ((A[i] - 1) % 3 != 1)
      chmin(lol, A[i]);
  }
  cout << (lol == infty<ll> ? -1 : lol) << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
