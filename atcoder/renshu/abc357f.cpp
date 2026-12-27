// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/lazysegtree.hpp"
#include "misc/modint.hpp"

using mint = skr::mint998244353;

struct S {
  mint a, b;
  int len;
  mint agg;
};

struct F {
  mint ka, kb;
};

S op(S a, S b) {
  return {a.a + b.a, a.b + b.b, a.len + b.len, a.agg + b.agg};
}

S e() {
  return {};
}

S mapping(F f, S x) {
  S ans = x;
  ans.a += f.ka * x.len;
  ans.agg += f.ka * x.b;
  ans.b += f.kb * x.len;
  ans.agg += f.kb * x.a;
  return ans;
}

F compose(F f, F g) {
  return {f.ka + g.ka, f.kb + g.kb};
}

F tfid() {
  return {};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  vc<S> seed(n);
  FOR(i, n) cin >> seed[i].a;
  FOR(i, n) cin >> seed[i].b;
  FOR(i, n) {
    seed[i].len = 1;
    seed[i].agg = seed[i].a * seed[i].b;
  }

  skr::lazysegtree<S, op, e, F, mapping, compose, tfid> seg(seed);
  FOR(q) {
    ll t, l, r;
    cin >> t >> l >> r;
    l--;
    if (t == 1) {
      mint x;
      cin >> x;
      seg.transform(l, r, {x, 0});
    } else if (t == 2) {
      mint x;
      cin >> x;
      seg.transform(l, r, {0, x});
    } else {
      cout << seg.prod(l, r).agg << el;
    }
  }

  return 0;
}
