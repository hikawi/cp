// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/static_range_frequency"

#include "base.hpp"
#include "ds/waveletmatrix.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  if (n == 0) {
    FOR(q) cout << 0 << el;
    return 0;
  }

  skr::waveletmatrix mat(A);
  FOR(q) {
    ll l, r, x;
    cin >> l >> r >> x;
    cout << mat.between(l, r, x, x + 1) << el;
  }

  return 0;
}
