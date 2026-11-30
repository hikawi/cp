// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  VEC(ll, B, n);

  ll sum = 0;
  FOR(i, n) sum += min(A[i], B[i]);

  FOR(q) {
    char c;
    ll x, v;
    cin >> c >> x >> v;
    x--;

    sum -= min(A[x], B[x]);
    if (c == 'A') {
      A[x] = v;
    } else {
      B[x] = v;
    }
    sum += min(A[x], B[x]);
    cout << sum << el;
  }

  return 0;
}
