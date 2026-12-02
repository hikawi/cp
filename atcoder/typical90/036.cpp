// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  // u = x - y
  // v = x + y
  ll minu = infty<ll>, maxu = -infty<ll>;
  ll minv = infty<ll>, maxv = -infty<ll>;
  vc<pi> P(n);
  FOR(i, n) {
    ll x, y;
    cin >> x >> y;
    P[i] = {x, y};
    ll u = x - y, v = x + y;
    chmin(minu, u);
    chmin(minv, v);
    chmax(maxu, u);
    chmax(maxv, v);
  }

  FOR(q) {
    ll i;
    cin >> i;
    i--;
    auto [x, y] = P[i];
    ll u = x - y, v = x + y;

    ll ans = 0;
    chmax(ans, abs(u - minu));
    chmax(ans, abs(u - maxu));
    chmax(ans, abs(v - maxv));
    chmax(ans, abs(v - minv));
    cout << ans << el;
  }

  return 0;
}
