// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  skr::fenwicktree<ll> fw(n);
  FOR(i, n) {
    ll a;
    cin >> a;
    fw.add(i, a);
  }
  FOR(q) {
    ll t, a, b;
    cin >> t >> a >> b;
    if (!t)
      fw.add(a, b);
    else
      cout << fw.sum(a, b) << el;
  }

  return 0;
}
