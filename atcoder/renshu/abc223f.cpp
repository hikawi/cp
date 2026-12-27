// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"

struct S {
  int c0 = 0, c1 = 0;
};

ostream &operator<<(ostream &o, const S &s) {
  o << "S{" << s.c0 << "," << s.c1 << "}";
  return o;
}

S op(S a, S b) {
  S ans;
  ans.c0 = a.c0 + b.c0 - min(a.c0, b.c1);
  ans.c1 = a.c1 + b.c1 - min(a.c0, b.c1);
  // cerr << a << " + " << b << " = " << ans << el;
  return ans;
}

S e() {
  return {0, 0};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  string s;
  cin >> s;

  vc<S> seed(n);
  FOR(i, n) {
    if (s[i] == '(')
      seed[i].c0 = 1;
    else
      seed[i].c1 = 1;
  }

  // cerr << "build phase\n";
  skr::segtree<S, op, e> seg(seed);

  FOR(q) {
    ll t, l, r;
    cin >> t >> l >> r;
    l--, r--;
    if (t == 1) {
      auto v = seg.get(l);
      auto v2 = seg.get(r);
      // cerr << "set r\n";
      seg.set(r, v);
      // cerr << "set l\n";
      seg.set(l, v2);
    } else {
      // cerr << "prod l r\n";
      auto v = seg.prod(l, r + 1);
      if (v.c0 == 0 && v.c1 == 0)
        Yes;
      else
        No;
    }
  }

  return 0;
}
