// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

void solve() {
  INT(n);
  VEC(ll, A, n);

  ll mx = MAX(A);
  FOR(i, n) {
    if (A[i] == mx && (i == 0 || i == n - 1)) {
      cout << mx - 1 << el;
      return;
    }
  }
  cout << mx - 2 << el;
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
