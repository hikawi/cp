// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  VEC(ll, A, n);
  auto P = cumsum<ll>(A, 0);

  ll ans = 0;
  FOR(i, n) {
    ans += A[i] * (P.back() - P[i]);
  }
  cout << ans << el;

  dbg(A);
  dbg(P);

  return 0;
}
