// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "ds/unionfind.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w, q;
  cin >> h >> w >> q;

  ll dx[] = {0, 0, 1, -1};
  ll dy[] = {1, -1, 0, 0};

  skr::unionfind U(h * w);
  vi G(h * w);
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll y, x;
      cin >> y >> x;
      y--;
      x--;
      ll id = y * w + x;
      G[id] = 1;

      FOR(i, 4) {
        ll nx = dx[i] + x, ny = dy[i] + y;
        if (nx < 0 || nx >= w || ny < 0 || ny >= h)
          continue;
        if (G[ny * w + nx])
          U.merge(ny * w + nx, id);
      }
    } else {
      ll y1, x1, y2, x2;
      cin >> y1 >> x1 >> y2 >> x2;
      y1--, x1--, y2--, x2--;
      if (G[y1 * w + x1] && G[y2 * w + x2] && U.same(y1 * w + x1, y2 * w + x2))
        Yes;
      else
        No;
    }
  }

  return 0;
}
