// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "nt/spf.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll k;
  cin >> k;
  skr::spf spf(1e6 + 5);
  vi factors = spf.factorizeany(k);

  map<ll, ll> M;
  for (auto f : factors)
    M[f]++;

  ll ans = 1;
  for (auto &[k, v] : M) {
  }

  dbg(factors);

  return 0;
}
