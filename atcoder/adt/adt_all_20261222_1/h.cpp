// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, d;
  cin >> n >> d;
  VEC(ll, A, n);

  auto op = [&](ll a, ll b) { return max(a, b); };
  auto e = [&]() { return 0ll; };
  skr::segtree<ll, op, e> seg(500009);

  for (auto a : A) {
    auto s = seg.prod(max(a - d, 0ll), min(a + d + 1, 500009ll));
    seg.set(a, s + 1);
  }
  cout << seg.allprod() << el;

  return 0;
}
