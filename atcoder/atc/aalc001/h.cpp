// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"

struct S {
  ll v = 0, br = -1;
};

S op(S a, S b) {
  return {a.v + b.v, max(a.br, b.br)};
}

S e() {
  return {};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  vc<S> seed(n);
  FOR(i, n) {
    cin >> seed[i].v;
    if (!seed[i].v)
      seed[i].br = i;
  }

  skr::segtree<S, op, e> seg(seed);
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll i, x;
      cin >> i >> x;
      seg.set(i - 1, {x, x == 0 ? i - 1 : -1});
    } else {
      ll l, r, x;
      cin >> l >> r >> x;
      auto fi = seg.prod(l - 1, r);
      if (fi.br == -1) {
        cout << x + fi.v << el;
        continue;
      }

      auto left = fi.br > l - 1 ? seg.prod(l - 1, fi.br) : e();
      auto right = r > fi.br + 1 ? seg.prod(fi.br + 1, r) : e();
      x += left.v;
      x %= 998244353;
      x += right.v;
      cout << x << el;
    }
  }

  return 0;
}
