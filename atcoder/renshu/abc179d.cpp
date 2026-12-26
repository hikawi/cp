// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/lazysegtree.hpp"
#include "misc/modint.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint998244353;

  struct S {
    mint v;
    int len;
  };

  auto op = [&](S a, S b) { return S{a.v + b.v, a.len + b.len}; };
  auto e = [&]() { return S{0, 1}; };
  auto mapping = [&](mint f, S x) { return S{x.v + f * x.len, x.len}; };
  auto compose = [&](mint f, mint g) { return f + g; };
  auto tfid = [&]() { return mint{}; };

  ll n, k;
  cin >> n >> k;
  skr::lazysegtree<S, op, e, mint, mapping, compose, tfid> seg(3 * n + 9);
  vi L(k), R(k);
  FOR(i, k) cin >> L[i] >> R[i];
  seg.set(1, {1, 1});

  FOR(i, 1, n) {
    auto cur = seg.prod(i, i + 1);
    FOR(j, k) seg.transform(i + L[j], i + R[j] + 1, cur.v);
  }

  cout << seg.prod(n, n + 1).v << el;

  return 0;
}
