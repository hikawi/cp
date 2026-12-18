// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  VEC(ll, A, n);

  vc<vi> C(1000009);
  FOR(i, n) {
    C[A[i]].push_back(i);
  }

  ll ans = infty<ll>;
  FOR(i, len(C)) {
    if (len(C[i]) <= 1)
      continue;
    FOR(j, len(C[i]) - 1) {
      ans = min(ans, C[i][j + 1] - C[i][j] + 1);
    }
  }
  cout << (ans == infty<ll> ? -1 : ans) << el;

  return 0;
}
