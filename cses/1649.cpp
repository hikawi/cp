// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  auto op = [&](ll a, ll b) { return min(a, b); };
  auto e = [&]() { return infty<ll>; };

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);

  skr::segtree<ll, op, e> seg(A);

  FOR(q) {
    ll t, a, b;
    cin >> t >> a >> b;
    if (t == 1)
      seg.set(a - 1, b);
    else
      cout << seg.prod(a - 1, b) << el;
  }

  return 0;
}
