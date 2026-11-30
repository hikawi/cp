// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

#include <atcoder/all>
using namespace atcoder;

struct F {
  ll min_u, max_u;
  ll min_v, max_v;
};

F op(F a, F b) {
  return {min(a.min_u, b.min_u), max(a.max_u, b.max_u), min(a.min_v, b.min_v), max(a.max_v, b.max_v)};
}

F e() {
  return {infty<ll>, -infty<ll>, infty<ll>, -infty<ll>};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  vc<F> seed(n); // u = x-y, v = x+y;
  FOR(i, n) {
    ll x, y;
    cin >> x >> y;
    seed[i] = {x - y, x - y, x + y, x + y};
  }

  segtree<F, op, e> seg(seed);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll i, x, y;
      cin >> i >> x >> y;
      i--;
      seg.set(i, {x - y, x - y, x + y, x + y});
    } else {
      ll l, r, x, y;
      cin >> l >> r >> x >> y;
      auto s = seg.prod(l - 1, r);
      ll ans = 0;
      chmax(ans, abs((x - y) - s.min_u));
      chmax(ans, abs((x - y) - s.max_u));
      chmax(ans, abs((x + y) - s.min_v));
      chmax(ans, abs((x + y) - s.max_v));
      cout << ans << el;
    }
  }

  return 0;
}
