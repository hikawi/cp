// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "ds/lazysegtree.hpp"

ll op(ll a, ll b) {
  return max(a, b);
}

ll e() {
  return 0;
}

ll mapping(ll f, ll v) {
  return f == -1 ? v : f;
}

ll composition(ll f, ll g) {
  return f != -1 ? f : g;
}

ll id() {
  return -1;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll w, n;
  cin >> w >> n;
  skr::lazysegtree<ll, op, e, ll, mapping, composition, id> seg(w);

  FOR(n) {
    ll l, r;
    cin >> l >> r;
    l--;

    ll p = seg.prod(l, r);
    cout << p + 1 << el;
    seg.transform(l, r, p + 1);
  }

  return 0;
}
