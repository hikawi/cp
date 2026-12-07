// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/lazysegtree.hpp"

ll op(ll a, ll b) {
  return a + b;
}

ll e() {
  return 0;
}

ll app(ll f, ll x) {
  return f + x;
}

ll compose(ll f, ll g) {
  return f + g;
}

ll id() {
  return 0;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  VEC(ll, A, n);
  skr::lazysegtree<ll, op, e, ll, app, compose, id> seg(A);

  ll d = 0;
  FOR(i, n - 1) d += abs(A[i] - A[i + 1]);

  FOR(q) {
    ll l, r, v;
    cin >> l >> r >> v;
    l--, r--;

    // boundaries
    if (l > 0) {
      ll a = seg.prod(l, l + 1);
      ll b = seg.prod(l - 1, l);
      d -= abs(a - b);
    }
    if (r < n - 1) {
      ll a = seg.prod(r, r + 1);
      ll b = seg.prod(r + 1, r + 2);
      d -= abs(a - b);
    }

    seg.transform(l, r + 1, v);

    if (l > 0) {
      ll a = seg.prod(l, l + 1);
      ll b = seg.prod(l - 1, l);
      d += abs(a - b);
    }
    if (r < n - 1) {
      ll a = seg.prod(r, r + 1);
      ll b = seg.prod(r + 1, r + 2);
      d += abs(a - b);
    }

    cout << d << el;
  }

  return 0;
}
