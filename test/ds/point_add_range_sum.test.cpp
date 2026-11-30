// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/point_add_range_sum"
#include "base.hpp"
#include "ds/fenwicktree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  skr::fenwicktree<ll> T(n);
  FOR(i, n) {
    ll a;
    cin >> a;
    T.add(i, a);
  }

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 0) {
      ll p, x;
      cin >> p >> x;
      T.add(p, x);
    } else {
      ll l, r;
      cin >> l >> r;
      cout << T.sum(l, r) << el;
    }
  }

  return 0;
}
