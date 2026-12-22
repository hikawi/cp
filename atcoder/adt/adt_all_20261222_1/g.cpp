// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/waveletmatrix.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);
  skr::waveletmatrix mat(A);
  ll q;
  cin >> q;
  FOR(q) {
    ll l, r, x;
    cin >> l >> r >> x;
    cout << mat.between(l - 1, r, x, x + 1) << el;
  }

  return 0;
}
