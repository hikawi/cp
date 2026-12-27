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
  VEC(ll, B, n);

  ll ans = 0;
  FOR(n) {
    ll c = 0;
    FOR(i, n) c += A[i] == B[i];
    chmax(ans, c);
    rotate(A.begin(), A.begin() + 1, A.end());
  }
  cout << ans << el;

  return 0;
}
