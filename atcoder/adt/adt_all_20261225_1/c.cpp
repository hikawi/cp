// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);

  skr::fenwicktree<ll> fw(n);
  FOR(i, n) fw.add(i, A[i]);

  ll ans = 0;
  FOR(l, 1, n + 1) FOR(r, l, n + 1) {
    ll s = fw.sum(l - 1, r);
    ll f = 1;
    FOR(k, l, r + 1) {
      if (s % A[k - 1] == 0) {
        f = 0;
        break;
      }
    }
    ans += f;
  }
  cout << ans << el;

  return 0;
}
