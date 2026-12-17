// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"

struct S {
  ll mn;
  ll mni;
  ll mx;
  ll mxi;
};

S op(S a, S b) {
  ll mn, mni, mx, mxi;
  if (a.mn < b.mn) {
    mn = a.mn;
    mni = a.mni;
  } else {
    mn = b.mn;
    mni = b.mni;
  }
  if (a.mx > b.mx) {
    mx = a.mx;
    mxi = a.mxi;
  } else {
    mx = b.mx;
    mxi = b.mxi;
  }
  return {mn, mni, mx, mxi};
}

S e() {
  return {infty<ll>, -1, -infty<ll>, -1};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::segtree<S, op, e> seg(n);
  FOR(i, n) {
    ll p;
    cin >> p;
    seg.set(i, {p, i, p, i});
  }

  FOR(m) {
    ll l, r;
    cin >> l >> r;
    l--;
    auto s = seg.prod(l, r);
    seg.set(s.mni, {s.mx, s.mni, s.mx, s.mni});
    seg.set(s.mxi, {s.mn, s.mxi, s.mn, s.mxi});
  }

  FOR(i, n) cout << seg.prod(i, i + 1).mn << " ";
  cout << el;

  return 0;
}
