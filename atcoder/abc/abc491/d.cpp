// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtreebeats.hpp"

ll op(ll a, ll b) {
  return a + b;
}

ll e() {
  return 0;
}

ll onadd(ll agg, ll x, ll len) {
  return agg + x * len;
}

ll onchmin(ll agg, ll bef, ll aft, ll c) {
  return agg - (bef - aft) * c;
}

ll onchmax(ll agg, ll bef, ll aft, ll c) {
  return agg + (aft - bef) * c;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);

  skr::segtreebeats<ll, op, e, onadd, onchmin, onchmax> seg(A);
  ll q;
  cin >> q;
  FOR(q) {
    ll a;
    cin >> a;
    seg.add(0, n, a);
    seg.chmax(0, n, 0);
    cout << seg.prod(0, n).agg << el;
  }

  return 0;
}
