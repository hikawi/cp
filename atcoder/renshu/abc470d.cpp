// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  int p = 0;
  vc<vi> P(2, vi(n));
  for (auto &a : P[0]) {
    cin >> a;
    a--;
  }
  FOR(i, n) P[1][P[0][i]] = i;

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 2)
      p = !p;
    else {
      ll x, y;
      cin >> x >> y;
      x--, y--;
      ll px = P[p][x], py = P[p][y];
      swap(P[p][x], P[p][y]);
      swap(P[!p][px], P[!p][py]);
    }
  }

  for (auto a : P[p])
    cout << a + 1 << " ";
  cout << el;

  return 0;
}
