// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);

  auto op = [&](ll a, ll b) { return min(a, b); };
  auto e = [&]() { return infty<ll>; };
  skr::segtree<ll, op, e> seg(A);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll i, x;
      cin >> i >> x;
      seg.set(i - 1, x);
    } else {
      ll l, r;
      cin >> l >> r;
      cout << seg.prod(l - 1, r) << el;
    }
  }

  return 0;
}
