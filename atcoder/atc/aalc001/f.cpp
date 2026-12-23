// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/utils.hpp"

struct S {
  ll l = 0;
  ll lv = 0, rv = 0;
  ll lrun = 0, rrun = 0, irun = 0;
};

ostream &operator<<(ostream &o, const S &s) {
  o << "S{lv=" << s.lv << ",rv=" << s.rv << ",lrun=" << s.lrun << ",rrun=" << s.rrun << ",irun=" << s.irun << "}";
  return o;
}

S op(S a, S b) {
  if (a.l == 0)
    return b;
  if (b.l == 0)
    return a;
  S ans{};
  ans.lv = a.lv;
  ans.rv = b.rv;
  ans.l = a.l + b.l;
  ans.rrun = b.rrun;
  ans.lrun = a.lrun;
  ans.irun = max(a.irun, b.irun);
  chmax(ans.irun, a.rrun);
  chmax(ans.irun, b.rrun);
  chmax(ans.irun, a.lrun);
  chmax(ans.irun, b.lrun);
  if (a.rv == b.lv) {
    chmax(ans.irun, a.rrun + b.lrun);
    if (b.lrun == b.l) {
      chmax(ans.rrun, a.rrun + b.lrun);
    }
    if (a.rrun == a.l) {
      chmax(ans.lrun, a.rrun + b.lrun);
    }
  }

  // cerr << "merge " << a << " & " << b << " => " << ans << el;
  return ans;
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
    ll a;
    cin >> a;
    seed[i].l = 1;
    seed[i].irun = 1;
    seed[i].lv = seed[i].rv = a;
    seed[i].lrun = seed[i].rrun = 1;
  }

  skr::segtree<S, op, e> seg(seed);
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll i, x;
      cin >> i >> x;
      seg.set(i - 1, {1, x, x, 1, 1, 1});
      // cerr << "set seg" << el;
    } else {
      ll l, r;
      cin >> l >> r;
      auto s = seg.prod(l - 1, r);
      // cerr << "[" << l << "," << r << "] = " << s << el;
      cout << max(s.irun, max(s.rrun, s.irun)) << el;
    }
  }

  return 0;
}
