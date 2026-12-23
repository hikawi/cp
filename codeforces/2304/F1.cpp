// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/compress.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n;
  cin >> n;
  vi X(n + 1), H(n + 1);
  FOR(i, 1, n + 1) cin >> X[i] >> H[i];

  auto op = [&](ll a, ll b) { return min(a, b); };
  auto e = [&]() { return infty<ll>; };

  skr::coordcompress cc;
  FOR(i, 1, n + 1) {
    cc.push(X[i] + H[i]);
    cc.push(X[i] + H[i] - 1);
  }
  skr::segtree<ll, op, e> seg(cc.size() + 9);

  vi dp(n + 1, infty<ll>);
  dp[1] = 0;
  seg.set(cc.id(X[1] + H[1]), 0);

  // at j, j is reachable if there is an i, i < j, so that X[j] - X[i] + H[j] <= H[i]
  // X[j] + H[j] <= H[i] + X[i] with cost 0
  // X[j] + H[j] - 1 <= H[i] + X[i] with cost 1
  FOR(j, 1, n + 1) {
    ll id1 = cc.id(H[j] + X[j]);
    ll id2 = cc.id(H[j] + X[j] - 1);

    ll s1 = seg.prod(id1, cc.size() + 9);
    ll s2 = seg.prod(id2, cc.size() + 9);
    chmin(dp[j], s1);
    chmin(dp[j], s2 + 1);
    seg.set(id1, min(seg.get(id1), dp[j]));
  }

  cout << (dp[n] == infty<ll> ? -1 : dp[n]) << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
