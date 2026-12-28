// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/modint.hpp"

using mint = skr::mint1000000007;
constexpr int base = 31;

struct S {
  mint fw, bw;
  int len;
};

S op(S a, S b) {
  return {a.fw * mint(base).pow(b.len) + b.fw, a.bw + b.bw * mint(base).pow(a.len), a.len + b.len};
}

S e() {
  return {0, 0, 0};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  string s;
  cin >> n >> q >> s;
  vc<S> seed(n);
  FOR(i, n) {
    seed[i].fw = s[i] - 'a';
    seed[i].bw = s[i] - 'a';
    seed[i].len = 1;
  }

  skr::segtree<S, op, e> seg(seed);
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll x;
      char c;
      cin >> x >> c;
      seg.set(x - 1, {c - 'a', c - 'a', 1});
    } else {
      ll l, r;
      cin >> l >> r;
      auto ans = seg.prod(l - 1, r);
      if (ans.bw == ans.fw)
        Yes;
      else
        No;
    }
  }

  return 0;
}
