// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/range_chmin_chmax_add_range_sum"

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

ll onchmin(ll agg, ll bf, ll nx, ll c) {
  return agg - (bf - nx) * c;
}

ll onchmax(ll agg, ll bf, ll nx, ll c) {
  return agg + (nx - bf) * c;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  skr::segtreebeats<ll, op, e, onadd, onchmin, onchmax> seg(A);

  FOR(q) {
    ll t, l, r;
    cin >> t >> l >> r;
    if (t == 3) {
      auto res = seg.prod(l, r);
      cout << res.agg << el;
      continue;
    }

    ll b;
    cin >> b;
    if (t == 0) {
      seg.chmin(l, r, b);
    } else if (t == 1) {
      seg.chmax(l, r, b);
    } else {
      seg.add(l, r, b);
    }
  }

  return 0;
}
