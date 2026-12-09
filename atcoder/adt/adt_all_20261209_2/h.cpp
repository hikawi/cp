// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

ll m;
vc<vi> comb;

void solve() {
  INT(n);
  VEC(ll, C, n);

  ll T = accumulate(all(C), 0);
  ll ans = 1;
  FOR(i, n) {
    ans = (ans * comb[T][C[i]]) % m;
    T -= C[i];
  }
  cout << ans << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t >> m;
  comb = vc<vi>(5001, vi(5001));
  comb[0][0] = 1;
  FOR(n, 1, 5001) {
    comb[n][0] = 1;
    FOR(k, 1, n + 1) {
      comb[n][k] = (comb[n - 1][k - 1] + comb[n - 1][k]) % m;
    }
  }

  FOR(t) solve();

  return 0;
}
