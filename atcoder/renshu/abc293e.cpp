// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/mod.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll a, x, m;
  cin >> a >> x >> m;
  if (a == 1) {
    cout << x % m << el;
    return 0;
  }
  if (m == 1) {
    cout << 0 << el;
    return 0;
  }

  ll totient = m, n = m;
  for (ll d = 2; d * d <= n; d++) {
    if (n % d == 0) {
      totient -= totient / d;
      while (n % d == 0)
        n /= d;
    }
  }
  if (n > 1) {
    totient -= totient / n;
  }

  ll nom = euclidmod(powmod(a, x, m) - 1, m);
  ll den = euclidmod(a - 1, m);
  ll inv = powmod(den, totient - 1, m);
  cout << (nom * inv) % m << el;
  dbg(totient);

  return 0;
}
