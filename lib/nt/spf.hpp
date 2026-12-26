#pragma once
#include "base.hpp"

namespace skr {

// Smallest Prime Factors
// 最小素因数テーブル計算
struct spf {
  using ll = long long;
  spf(ll n) : n(n), sieve(vi(n + 1)) {
    iota(all(sieve), 0);
    build();
  }
  ll operator[](ll v) const {
    return sieve[v];
  }
  vi factorize(ll v) const {
    assert(v <= n);
    vi ans;
    while (v > 1) {
      ans.push_back(sieve[v]);
      v /= sieve[v];
    }
    return ans;
  }
  vi factorizeany(ll v) const {
    vi ans;
    for (ll f = 2;; f++) {
      if (v <= n || f * f > v)
        break;
      while (v % f == 0) {
        ans.push_back(f);
        v /= f;
      }
    }
    if (v > n) {
      ans.push_back(v);
    } else if (v > 1) {
      while (v > 1) {
        ans.push_back(sieve[v]);
        v /= sieve[v];
      }
    }
    return ans;
  }
  ll countfactors(ll v) const {
    assert(v <= n);
    vi S;
    while (v > 1) {
      ll p = sieve[v];
      S.push_back(p);
      while (v % p == 0)
        v /= p;
    }
    return len(S);
  }

private:
  ll n;
  vi sieve;
  void build() {
    for (ll i = 2; i < std::sqrt(n) + 1; i++) {
      if (sieve[i] != i)
        continue;
      for (ll j = i * i; j <= n; j += i)
        if (sieve[j] == j)
          sieve[j] = i;
    }
  }
};

}; // namespace skr
