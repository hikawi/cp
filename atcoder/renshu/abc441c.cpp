// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k, x;
  cin >> n >> k >> x;
  VEC(ll, A, n);
  sort(all(A));

  ll ans = n - k;
  A.resize(k);
  ll t = 0;
  FOR_R(i, k) {
    t += A[i];
    ans++;
    if (t >= x) {
      cout << ans << el;
      return 0;
    }
  }

  cout << -1 << el;

  return 0;
}
