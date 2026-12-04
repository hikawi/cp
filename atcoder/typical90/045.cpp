// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;

  auto sqr = [&](ll n) { return n * n; };

  // vの中にあるインデクスを座標に、互いの距離を返す
  auto distbetween = [&](ll mask) {
    vi v;
    ll c = 0;
    while (mask) {
      if (mask & 1)
        v.push_back(c);
      mask >>= 1;
      c++;
    }
    ll m = len(v);
    if (m <= 1)
      return 0ll;
    ll distsqr = 0;
    FOR(i, m) {
      FOR(j, i + 1, m) {
        auto a = A[v[i]], b = A[v[j]];
        chmax(distsqr, sqr(a.first - b.first) + sqr(a.second - b.second));
      }
    }
    return distsqr;
  };

  vi D(1 << n);
  FOR(i, 1 << n) D[i] = distbetween(i);

  // dp[i][j] := ビットマスクiを選んで、jの組を構成する最小距離
  vc<vi> dp(1 << n, vi(k + 1, infty<ll>));
  FOR(i, 1 << n) dp[i][1] = D[i]; // 一つの場合？

  FOR(j, 2, k + 1) {
    FOR(i, 1, 1 << n) {
      for (ll sub = i; sub > 0; sub = (sub - 1) & i) {
        chmin(dp[i][j], max(dp[i ^ sub][j - 1], D[sub]));
      }
    }
  }
  cout << dp[(1 << n) - 1][k] << el;

  return 0;
}
