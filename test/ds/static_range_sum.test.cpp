// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/static_range_sum"

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  vi P = cumsum<ll>(A, 0);

  FOR(q) {
    ll l, r;
    cin >> l >> r;

    ll s = P[r - 1];
    if (l - 1 >= 0)
      s -= P[l - 1];
    cout << s << el;
  }

  return 0;
}
