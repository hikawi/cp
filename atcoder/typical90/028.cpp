// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<vi> G(1002, vi(1002));
  FOR(n) {
    ll x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    G[y1][x1]++;
    G[y2][x1]--;
    G[y1][x2]--;
    G[y2][x2]++;
  }

  FOR(y, 1001) FOR(x, 1, 1001) G[y][x] += G[y][x - 1];
  FOR(x, 1001) FOR(y, 1, 1001) G[y][x] += G[y - 1][x];

  vi C(1e5 + 9);
  FOR(y, 1001) FOR(x, 1001) C[G[y][x]]++;

  FOR(i, 1, n + 1) cout << C[i] << el;

  return 0;
}
