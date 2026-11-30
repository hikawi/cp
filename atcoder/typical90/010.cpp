// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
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
  skr::fenwicktree<ll> T1(n), T2(n);
  FOR(i, n) {
    ll c, p;
    cin >> c >> p;
    if (c == 1) {
      T1.add(i, p);
    } else {
      T2.add(i, p);
    }
  }

  ll q;
  cin >> q;
  FOR(q) {
    ll l, r;
    cin >> l >> r;
    l--;
    cout << T1.sum(l, r) << " " << T2.sum(l, r) << el;
  }

  return 0;
}
