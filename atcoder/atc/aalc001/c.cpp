// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  A.insert(A.begin(), 0);

  auto op = [&](ll a, ll b) { return a + b; };
  auto e = [&]() { return 0; };
  skr::segtree<ll, op, e> seg(A);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll i, x;
      cin >> i >> x;
      seg.set(i, x);
    } else if (t == 2) {
      ll l, v;
      cin >> l >> v;
      auto check = [&](ll r) {
        // check [l, r]
        ll prod = r < l ? 0 : seg.prod(l, r + 1);
        return prod >= v;
      };

      if (!check(n)) {
        cout << n + 1 << el;
        continue;
      }
      ll ans = binary_search(check, n, l - 1);
      cout << ans << el;
    } else {
      ll r, v;
      cin >> r >> v;
      auto check = [&](ll l) {
        // check [l, r]
        ll prod = l > r ? 0 : seg.prod(l, r + 1);
        return prod >= v;
      };

      if (!check(1)) {
        cout << 0 << el;
        continue;
      }
      ll ans = binary_search(check, 1, r + 1);
      cout << ans << el;
    }
  }

  return 0;
}
