// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/lazysegtree.hpp"
#include "misc/modint.hpp"

using mint = skr::mint998244353;

struct S {
  mint v1, v2, v3, v4;
  ll l = 0;
};

S op(S a, S b) {
  if (a.l == 0)
    return b;
  if (b.l == 0)
    return a;
  return {a.v1 + b.v1, a.v2 + b.v2, a.v3 + b.v3, a.v4 + b.v4, a.l + b.l};
}

S e() {
  return {};
}

S mapping(mint f, S x) {
  mint f2 = f * f, f3 = f2 * f, f4 = f2 * f2;
  return {
      x.v1 + f * x.l,
      x.v2 + f2 * x.l + 2 * f * x.v1,
      x.v3 + f3 * x.l + 3 * f2 * x.v1 + 3 * f * x.v2,
      x.v4 + f4 * x.l + 4 * f3 * x.v1 + 6 * f2 * x.v2 + 4 * f * x.v3,
      x.l,
  };
}

mint compose(mint f, mint g) {
  return f + g;
}

mint tfid() {
  return 0;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  vc<S> seed(n);
  FOR(i, n) {
    cin >> seed[i].v1;
    seed[i].v2 = seed[i].v1 * seed[i].v1;
    seed[i].v3 = seed[i].v1 * seed[i].v2;
    seed[i].v4 = seed[i].v2 * seed[i].v2;
    seed[i].l = 1;
  }

  skr::lazysegtree<S, op, e, mint, mapping, compose, tfid> seg(seed);
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll l, r, x;
      cin >> l >> r >> x;
      seg.transform(l - 1, r, x);
    } else {
      ll l, r, k;
      cin >> l >> r >> k;
      auto ans = seg.prod(l - 1, r);
      if (k == 1)
        cout << ans.v1 << el;
      else if (k == 2)
        cout << ans.v2 << el;
      else if (k == 3)
        cout << ans.v3 << el;
      else
        cout << ans.v4 << el;
    }
  }

  return 0;
}
