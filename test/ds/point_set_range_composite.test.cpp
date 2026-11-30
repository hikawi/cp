// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/point_set_range_composite"
#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/modint.hpp"

using mint = skr::mint998244353;

struct F {
  mint a;
  mint b;
};

F op(F f1, F f2) {
  return {f2.a * f1.a, f2.a * f1.b + f2.b};
}

F e() {
  return {1, 0};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  vc<F> seed(n);
  FOR(i, n) cin >> seed[i].a >> seed[i].b;
  skr::segtree<F, op, e> seg(seed);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 0) {
      ll p, c, d;
      cin >> p >> c >> d;
      seg.set(p, {c, d});
    } else {
      ll l, r, x;
      cin >> l >> r >> x;
      auto s = seg.prod(l, r);
      cout << s.a * x + s.b << el;
    }
  }

  return 0;
}
