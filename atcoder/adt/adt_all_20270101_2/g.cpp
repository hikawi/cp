// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

vi sieve() {
  vi spf(1e6 + 9, 1);
  vi ans;

  FOR(i, 2, 1e6 + 9) {
    if (!spf[i])
      continue;
    for (ll j = i + i; j < 1e6 + 9; j += i)
      spf[j] = 0;
    ans.push_back(i);
  }

  return ans;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  vi primes = sieve();
  uset<ll> ans;

  FOR(i, len(primes)) {
    i128 p = primes[i];
    if (p * p > n)
      break;
    if (i == len(primes) - 1)
      break;
    for (ll j = i + 1; j < len(primes); j++) {
      i128 v = p * p * primes[j] * primes[j];
      if (v > n)
        break;
      ans.insert(v);
    }
  }
  for (auto p : primes) {
    i128 v = 1;
    FOR(8) v *= p;
    if (v > n)
      break;
    ans.insert(v);
  }

  cout << len(ans) << el;

  return 0;
}
