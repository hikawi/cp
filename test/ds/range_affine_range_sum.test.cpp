// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/range_affine_range_sum"

#include "base.hpp"
#include "ds/lazysegtree.hpp"
#include "misc/modint.hpp"

using mint = skr::mint998244353;

struct S {
  mint v;
  mint len;
};

S op(S a, S b) {
  return {a.v + b.v, a.len + b.len};
}

S e() {
  return {0, 0};
}

struct F {
  mint a = 1;
  mint b = 0;
};

S mapping(F f, S x) {
  return {f.a * x.v + f.b * x.len, x.len};
}

F composition(F f, F g) {
  return {f.a * g.a, f.a * g.b + f.b};
}

F tfid() {
  return F{1, 0};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  VEC(mint, A, n);
  vc<S> seed(n);
  FOR(i, n) seed[i] = {A[i], 1};

  skr::lazysegtree<S, op, e, F, mapping, composition, tfid> seg(seed);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 0) {
      ll l, r, b, c;
      cin >> l >> r >> b >> c;
      seg.transform(l, r, {b, c});
    } else {
      ll l, r;
      cin >> l >> r;
      auto res = seg.prod(l, r);
      cout << res.v << el;
    }
  }

  return 0;
}
