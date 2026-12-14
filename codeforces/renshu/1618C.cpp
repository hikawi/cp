// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  INT(n);
  VEC(ll, A, n);

  FOR(i, n - 1) if (A[i] == A[i + 1]) {
    cout << 0 << el;
    return;
  }

  ll d1 = A[0], d2 = A[1];
  for (ll i = 0; i < n; i += 2)
    d1 = gcd(d1, A[i]);
  for (ll i = 1; i < n; i += 2)
    d2 = gcd(d2, A[i]);

  auto pass = [&](ll d) {
    ll a1 = 1, a2 = 1, b1 = 1, b2 = 1;
    for (ll i = 0; i < n; i += 2)
      if (A[i] % d == 0)
        a1 = 0;
    for (ll i = 1; i < n; i += 2)
      if (A[i] % d != 0)
        a2 = 0;
    for (ll i = 0; i < n; i += 2)
      if (A[i] % d != 0)
        b1 = 0;
    for (ll i = 1; i < n; i += 2)
      if (A[i] % d == 0)
        b2 = 0;

    return (a1 & a2) || (b1 & b2);
  };

  if (pass(d1))
    cout << d1 << el;
  else if (pass(d2))
    cout << d2 << el;
  else
    cout << 0 << el;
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
