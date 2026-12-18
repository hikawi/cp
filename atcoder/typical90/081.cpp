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

  vc<vi> P(5005, vi(5005));
  vc<pi> A;
  FOR(i, n) {
    ll x, y;
    cin >> x >> y;
    A.emplace_back(x, y);
    P[y][x]++;
  }

  FOR(i, 5003) FOR(j, 1, 5003) P[i][j] += P[i][j - 1];
  FOR(i, 1, 5003) FOR(j, 5003) P[i][j] += P[i - 1][j];

  auto q = [&](ll a, ll b, ll c, ll d) {
    chmin(c, 5000);
    chmin(d, 5000);
    return P[d][c] - P[d][a - 1] - P[b - 1][c] + P[b - 1][a - 1];
  };

  ll ans = 1;
  FOR(y, 1, 5000) FOR(x, 1, 5000) chmax(ans, q(x, y, x + k, y + k));
  cout << ans << el;

  return 0;
}
