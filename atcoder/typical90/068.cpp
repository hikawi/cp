// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/potentialunionfind.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  skr::potentialunionfind<ll> dsu(2 * n);

  FOR(q) {
    ll t, x, y, v;
    cin >> t >> x >> y >> v;
    x--, y--;
    if (t == 0) {
      // Ax + Ay = v
      dsu.merge(y, x + n, -v); // (-Ax)-Ay=-v
      dsu.merge(y + n, x, v);  // Ax-(-Ay)=v
    } else {
      // Ax = v
      // Ay = ?
      if (dsu.same(x, y)) {
        // d = A[y] - A[x] => A[y] = d + A[x] = d+v
        cout << v + dsu.diff(x, y) << el;
      } else if (dsu.same(x, y + n)) {
        // d = -A[y]-A[x] => -d = A[y]+A[x] => A[y] = -d-v
        cout << -dsu.diff(x, y + n) - v << el;
      } else {
        cout << "Ambiguous\n";
      }
    }
  }

  return 0;
}
