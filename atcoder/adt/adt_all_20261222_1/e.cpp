// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  map<ll, ll> M;
  FOR(i, 1, n + 1) M[-i]++;

  FOR(q) {
    ll x, y;
    cin >> x >> y;
    ll c = 0;
    for (auto it = M.lower_bound(-x); it != M.end();) {
      c += it->second;
      it = M.erase(it);
    }
    M[-y] += c;
    cout << c << el;
  }

  return 0;
}
