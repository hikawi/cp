// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/utils.hpp"

ll op(ll a, ll b) {
  return max(a, b);
}

ll e() {
  return 0;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);

  vi P(n, 1), S(n, 1);
  skr::segtree<ll, op, e> TP(n + 1), TS(n + 1);
  FOR(i, n) {
    ll best = TP.prod(0, A[i]);
    P[i] = best + 1;
    TP.set(A[i], best + 1);
  }
  FOR_R(i, n) {
    ll best = TS.prod(0, A[i]);
    S[i] = best + 1;
    TS.set(A[i], best + 1);
  }

  ll ans = 1;
  FOR(i, n) chmax(ans, P[i] + S[i] - 1);
  cout << ans << el;

  return 0;
}
