// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  sort(all(A));

  FOR(q) {
    ll x, y;
    cin >> x >> y;

    // for v, is there y valid elements, so that it's <= v and >= x?
    auto check = [&](ll v) {
      ll r = max(v - x + 1, 0ll);
      ll c = max(UB(A, v) - LB(A, x), 0ll);
      return r - c >= y;
    };

    auto ans = binary_search(check, infty<ll>, -1);
    cout << ll(ans) << el;
  }

  return 0;
}
