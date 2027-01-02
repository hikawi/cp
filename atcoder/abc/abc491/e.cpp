// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/lazysegtree.hpp"
#include "misc/utils.hpp"

struct S {
  ll v, len;
};

S op(S a, S b) {
  return {a.v + b.v, a.len + b.len};
}

S e() {
  return {0, 1};
}

S mapper(ll f, S x) {
  return {x.v + x.len * f, x.len};
}

ll compose(ll f, ll g) {
  return f + g;
}

ll tfid() {
  return 0;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<pi> A(n);
  vi L(n), R(n);
  FOR(i, n) {
    cin >> L[i] >> R[i];
    A[i] = {L[i], R[i]};
  }
  sort(all(L));
  sort(all(R));

  skr::lazysegtree<S, op, e, ll, mapper, compose, tfid> seg(n + 9);
  FOR(i, n) {
    auto [l, r] = A[i];
    auto lb = LB(R, l);
    auto ub = LB(L, r);
    seg.transform(lb, ub, 1);
  }

  FOR(i, n) cout << seg.prod(i, i + 1).v << el;

  return 0;
}
