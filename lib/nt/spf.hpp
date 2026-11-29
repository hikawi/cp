#pragma once
#include <cassert>
#include <cmath>
#include <numeric>
#include <unordered_set>
#include <vector>

namespace skr {

// Smallest Prime Factors
// 最小素因数テーブル計算
struct spf {
  using ll = long long;
  spf(ll n) : n(n), sieve(std::vector<ll>(n + 1)) {
    std::iota(sieve.begin(), sieve.end(), 0);
    build();
  }
  ll operator[](ll v) const {
    return sieve[v];
  }
  std::vector<ll> factorize(ll v) const {
    assert(v <= n);
    std::vector<ll> ans;
    while (v > 1) {
      ans.push_back(sieve[v]);
      v /= sieve[v];
    }
    return ans;
  }
  ll countfactors(ll v) const {
    assert(v <= n);
    std::unordered_set<ll> S;
    while (v > 1) {
      ll p = sieve[v];
      S.insert(p);
      while (v % p == 0)
        v /= p;
    }
    return S.size();
  }

private:
  ll n;
  std::vector<ll> sieve;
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
