// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"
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
  for (auto &[f, v] : M) {
    if (v == 1) {
      chmax(ans, f);
      continue;
    }

    auto check = [&](ll r) {
      ll cnt = 0;
      ll e = f;
      while (e <= r) {
        cnt += r / e;
        e *= f;
      }
      return cnt >= v;
    };
    ll res = binary_search(check, k + 10, 0);
    chmax(ans, res);
  }
  cout << ans << el;

  return 0;
}
