// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/range_kth_smallest"

#include "base.hpp"
#include "ds/waveletmatrix.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  skr::waveletmatrix mat(A);

  FOR(q) {
    ll l, r, k;
    cin >> l >> r >> k;
    cout << mat.kth(l, r, k) << el;
  }

  return 0;
}
