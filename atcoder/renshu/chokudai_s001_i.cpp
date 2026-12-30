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
  VEC(ll, A, n);

  ll ans = 0;
  ll i = 0, j = 0, s = 0;
  while (i < n) {
    chmax(j, i);
    while (j < n) {
      if (s + A[j] > n)
        break;
      if (s + A[j] == n) {
        ans++;
        break;
      }
      s += A[j];
      j++;
    }
    if (i < j)
      s -= A[i];
    i++;
  }
  cout << ans << el;

  return 0;
}
