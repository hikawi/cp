// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);

  vi P(n, 1), S(n, 1);
  skr::fenwicktree<ll> TP(n + 1), TS(n + 1);

  FOR(i, n) {
    auto c = TP.sum(0, A[i]);
    P[i] = c + 1;
    TP.add(A[i], 1);
  }
  FOR_R(i, n) {
    auto c = TS.sum(0, A[i]);
    S[i] = c + 1;
    TS.add(A[i], 1);
  }

  ll ans = 1;
  FOR(i, n) {
    chmax(ans, P[i] + S[i] - 1);
  }

  dbg(P);
  dbg(S);
  cout << ans << el;

  return 0;
}
