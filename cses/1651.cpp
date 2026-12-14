// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/lazysegtree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  struct S {
    ll v;
    ll len;
  };
  auto op = [&](S a, S b) { return S{a.v + b.v, a.len + b.len}; };
  auto e = [&]() { return S{0, 0}; };
  auto transform = [&](ll v, S x) { return S{x.v + v * x.len, x.len}; };
  auto compose = [&](ll f, ll g) { return f + g; };
  auto tfid = [&]() { return 0; };

  ll n, q;
  cin >> n >> q;
  vc<S> A(n);
  FOR(i, n) {
    cin >> A[i].v;
    A[i].len = 1;
  }
  skr::lazysegtree<S, op, e, ll, transform, compose, tfid> seg(A);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll a, b, u;
      cin >> a >> b >> u;
      seg.transform(a - 1, b, u);
    } else {
      ll k;
      cin >> k;
      auto s = seg.prod(k - 1, k);
      cout << s.v << el;
    }
  }

  return 0;
}
