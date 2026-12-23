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

  ll mn = infty<ll>;
  FOR(i, n) {
    if (i < n - 1 && A[i] < 0) {
      A[i] = -A[i];
      A[i + 1] = -A[i + 1];
    }
    chmin(mn, abs(A[i]));
  }

  ll s1 = SUM<ll>(A);
  ll s2 = A.back() >= 0 ? s1 : s1 + 2 * abs(A.back()) - 2 * mn;
  dbg(s1, s2);
  cout << max(s1, s2) << el;

  return 0;
}
