// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/waveletmatrix.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);
  A.append_range(A);

  skr::waveletmatrix mat(A);
  ll ans = 0;
  FOR(i, n) {
    if (!i)
      continue;
    ans += mat.between(0, i, A[i] + 1, infty<ll>);
  }

  cout << ans << el;
  FOR(i, 1, n) {
    ll v = A[i - 1];
    ll lo = mat.between(i, i + n, 0, v);
    ll hi = mat.between(i, i + n, v + 1, infty<ll>);
    ans = ans - lo + hi;
    cout << ans << el;
  }

  return 0;
}
