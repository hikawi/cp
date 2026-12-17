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
  sort(all(A));
  A.insert(A.begin(), 0);

  ll ans = 0;
  ll mul = 1, i = n;
  while (k && i) {
    ll d = A[i] - A[i - 1];
    ll step = d * mul;

    if (k >= step) {
      // we want to do all
      // each element wants d removed
      ll s = (A[i] * (A[i] + 1)) / 2;
      ll e = (A[i - 1] * (A[i - 1] + 1)) / 2;
      ans += (s - e) * mul;
      k -= step;
      i--;
      mul++;
    } else {
      // if not then we already reached the answer
      // we only want k steps next
      ll cy = k / mul; // whole cycles
      ll s = (A[i] * (A[i] + 1)) / 2;
      ll e = ((A[i] - cy) * ((A[i] - cy) + 1)) / 2;
      ans += (s - e) * mul;
      k -= cy * mul;

      ll cur = A[i] - cy;
      if (k)
        ans += cur * k;
      break;
    }
  }
  cout << ans << el;

  return 0;
}
