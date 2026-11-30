// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;
  vc<vi> A(h, vi(w));
  FOR(i, h) FOR(j, w) cin >> A[i][j];

  vi R(h), C(w);
  FOR(i, h) R[i] = SUM<ll>(A[i]);
  FOR(i, w) {
    ll s = 0;
    FOR(j, h) s += A[j][i];
    C[i] = s;
  }

  FOR(i, h) {
    FOR(j, w) cout << R[i] + C[j] - A[i][j] << " ";
    cout << el;
  }

  dbg(R);
  dbg(C);

  return 0;
}
