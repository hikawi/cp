// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;
  VEC(string, G, h);

  ll mnx = w, mny = h, mxx = 0, mxy = 0;
  FOR(y, h) FOR(x, w) if (G[y][x] == '#') {
    chmin(mnx, x);
    chmin(mny, y);
    chmax(mxx, x);
    chmax(mxy, y);
  }

  ll ansx, ansy;
  FOR(y, mny, mxy + 1) FOR(x, mnx, mxx + 1) if (G[y][x] != '#') {
    ansx = x;
    ansy = y;
    break;
  }
  cout << ansy + 1 << " " << ansx + 1 << el;

  return 0;
}
