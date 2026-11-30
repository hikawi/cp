// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/point_set_range_composite_large_array"

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/compress.hpp"
#include "misc/modint.hpp"

using mint = skr::mint998244353;

struct query {
  ll t;
  ll a;
  ll b;
  ll c;
};

struct S {
  mint a;
  mint b;
};

S op(S a, S b) {
  return {a.a * b.a, b.a * a.b + b.b};
}

S e() {
  return {1, 0};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  skr::coordcompress cc;

  vc<query> Q(q);
  FOR(i, q) {
    ll t, a, b, c;
    cin >> t >> a >> b >> c;
    if (t == 0) {
      cc.push(a);
    } else {
      cc.push(a);
      cc.push(b);
    }
    Q[i] = {t, a, b, c};
  }

  skr::segtree<S, op, e> seg(cc.size());

  FOR(i, q) {
    if (Q[i].t == 0) {
      seg.set(cc.id(Q[i].a), {Q[i].b, Q[i].c});
    } else {
      auto s = seg.prod(cc.id(Q[i].a), cc.id(Q[i].b));
      cout << s.a * Q[i].c + s.b << el;
    }
  }

  return 0;
}
