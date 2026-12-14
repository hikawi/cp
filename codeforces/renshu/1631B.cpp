// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  INT(n);
  VEC(ll, A, n);

  ll ans = 0;

  ll i = n - 1, j = n - 1, no = A.back();
  while (j >= 0) {
    i = min(j - 1, i);
    while (i >= 0 && A[i] == no)
      i--;
    ll len = n - j;
    if (i >= 0) {
      ans++;
      j -= len;
    } else {
      j = i;
    }
  }

  cout << ans << el;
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
