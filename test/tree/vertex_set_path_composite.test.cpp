// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/vertex_set_path_composite"

#include "base.hpp"
#include "ds/segtree.hpp"
#include "graph/basegraph.hpp"
#include "misc/modint.hpp"
#include "tree/hld.hpp"
#include "tree/tree.hpp"

using mint = skr::mint998244353;

struct S {
  mint a;
  mint b;
};

S op(S a, S b) {
  return {a.a * b.a, b.a * a.b + b.b};
}

S opr(S a, S b) {
  return {a.a * b.a, a.a * b.b + a.b};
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
  skr::graph G(n);
  vc<S> seed(n);
  FOR(i, n) {
    ll a, b;
    cin >> a >> b;
    seed[i] = {a, b};
  }
  G.readunweighted(n - 1, 0);
  G.build();

  skr::tree T(G);
  skr::hld H(T);

  skr::segtree<S, op, e> segf(n);
  skr::segtree<S, opr, e> segr(n);
  FOR(i, n) segf.set(H.idx(i), seed[i]), segr.set(H.idx(i), seed[i]);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 0) {
      ll p, c, d;
      cin >> p >> c >> d;
      segf.set(H.idx(p), {c, d});
      segr.set(H.idx(p), {c, d});
    } else {
      ll u, v, x;
      cin >> u >> v >> x;
      S cur = e();
      H.path(u, v, [&](ll l, ll r, bool rev) {
        auto s = rev ? segr.prod(l, r) : segf.prod(l, r);
        cur = op(cur, s);
      });
      cout << cur.a * x + cur.b << el;
    }
  }

  return 0;
}
