// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);

  ll ans = 0;
  vi C(22);
  ll i = 0, j = 0;

  auto pop = [&](ll v, ll x = 1) {
    FOR(b, 22) {
      ll m = 1ll << b;
      if (v & m)
        C[b] += x;
    }
  };
  auto ng = [&]() {
    FOR(b, 22) if (C[b] > 1) return true;
    return false;
  };

  while (i < n) {
    chmax(j, i);
    while (j < n) {
      pop(A[j]);
      if (ng()) {
        pop(A[j], -1);
        break;
      } else {
        j++;
      }
    }

    ans += j - i;
    pop(A[i], -1);
    i++;
  }
  cout << ans << el;

  return 0;
}
