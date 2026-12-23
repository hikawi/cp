// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"

struct S {
  ll c0 = 0, c1 = 0, c2 = 0;
  ll inv = 0;
};

ostream &operator<<(ostream &o, const S &s) {
  o << "S{" << s.c0 << "," << s.c1 << "," << s.c2 << ",inv=" << s.inv << "}";
  return o;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  auto op = [&](S a, S b) {
    ll cross = a.c2 * b.c1 + a.c2 * b.c0 + a.c1 * b.c0;
    auto ans = S{a.c0 + b.c0, a.c1 + b.c1, a.c2 + b.c2, a.inv + b.inv + cross};
    // cerr << "merge(" << a << ", " << b << ") = " << ans << el;
    return ans;
  };
  auto e = [&]() { return S{0, 0, 0}; };

  ll n, q;
  cin >> n >> q;
  vc<S> seed(n);
  FOR(i, n) {
    ll a;
    cin >> a;
    seed[i].c0 = a == 0;
    seed[i].c1 = a == 1;
    seed[i].c2 = a == 2;
  }
  skr::segtree<S, op, e> seg(seed);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll i, x;
      cin >> i >> x;
      seg.set(i - 1, {x == 0, x == 1, x == 2});
      // cerr << "set seg at " << i - 1 << el;
    } else {
      ll l, r;
      cin >> l >> r;
      auto s = seg.prod(l - 1, r);
      // cerr << "[" << l << "," << r << "] = " << s << el;
      cout << s.inv << el;
    }
  }

  return 0;
}
