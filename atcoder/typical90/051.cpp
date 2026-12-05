// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/bitset.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k, p;
  cin >> n >> k >> p;
  VEC(ll, A, n / 2);
  VEC(ll, B, n - len(A));

  vc<vi> L(len(A) + 1), R(len(B) + 1);

  FOR(i, 1ll << len(A)) {
    ll pop = popcnt(i);
    ll tot = 0, cur = i, j = 0;
    while (cur) {
      if (cur & 1)
        tot += A[j];
      cur >>= 1;
      j++;
    }
    L[pop].push_back(tot);
  }
  FOR(i, 1ll << len(B)) {
    ll pop = popcnt(i);
    ll tot = 0, cur = i, j = 0;
    while (cur) {
      if (cur & 1)
        tot += B[j];
      cur >>= 1;
      j++;
    }
    R[pop].push_back(tot);
  }

  for (auto &v : L)
    sort(all(v));
  for (auto &v : R)
    sort(all(v));

  ll ans = 0;
  FOR(kl, len(L)) {
    ll kr = k - kl;
    if (kr < 0 || kr >= len(R))
      continue;

    for (auto v : L[kl]) {
      ll c = max(UB(R[kr], p - v), 0ll);
      ans += c;
    }
  }

  cout << ans << el;

  return 0;
}
