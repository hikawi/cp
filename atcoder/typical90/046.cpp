// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  vi A(46), B(46), C(46);
  FOR(i, n) {
    ll a;
    cin >> a;
    A[a % 46]++;
  }
  FOR(i, n) {
    ll a;
    cin >> a;
    B[a % 46]++;
  }
  FOR(i, n) {
    ll a;
    cin >> a;
    C[a % 46]++;
  }

  ll ans = 0;
  FOR(i, 46) FOR(j, 46) FOR(k, 46) {
    ll res = (i + j + k) % 46;
    if (res != 0)
      continue;
    ans += A[i] * B[j] * C[k];
  }
  cout << ans << el;

  return 0;
}
