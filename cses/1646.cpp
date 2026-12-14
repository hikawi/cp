// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  vi P = cumsum<ll>(A);

  FOR(q) {
    ll l, r;
    cin >> l >> r;
    cout << P[r] - P[l - 1] << el;
  }

  return 0;
}
