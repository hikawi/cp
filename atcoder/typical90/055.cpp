// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, p, q;
  cin >> n >> p >> q;
  VEC(ll, A, n);

  ll t = 0;
  FOR(a, n) FOR(b, a + 1, n) FOR(c, b + 1, n) FOR(d, c + 1, n) FOR(e, d + 1, n) {
    ll ans = 1;
    ans = (ans * A[a]) % p;
    ans = (ans * A[b]) % p;
    ans = (ans * A[c]) % p;
    ans = (ans * A[d]) % p;
    ans = (ans * A[e]) % p;
    if (ans % p == q)
      t++;
  }
  cout << t << el;

  return 0;
}
