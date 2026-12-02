// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;
  ll sx, sy, gx, gy;
  cin >> sy >> sx >> gy >> gx;
  sx--, sy--, gx--, gy--;
  VEC(string, S, h);

  ll dx[] = {1, -1, 0, 0};
  ll dy[] = {0, 0, 1, -1};

  pq_min<pi> Q;
  vi D(h * w * 4, infty<ll>);
  FOR(d, 4) {
    Q.emplace(0, (sy * w + sx) * 4 + d);
    D[(sy * w + sx) * 4 + d] = 0;
  }

  while (!Q.empty()) {
    auto [cost, id] = POP(Q);
    ll d = id % 4, x = (id / 4) % w, y = (id / 4) / w;
    if (D[id] < cost)
      continue;
    if (x == gx && y == gy) {
      cout << cost << el;
      return 0;
    }
    FOR(nd, 4) {
      ll alt = cost + (nd != d);
      ll nx = x + dx[nd], ny = y + dy[nd];
      ll nid = (ny * w + nx) * 4 + nd;
      if (nx < 0 || nx >= w || ny < 0 || ny >= h || S[ny][nx] == '#' || D[nid] <= alt)
        continue;
      Q.emplace(alt, nid);
      D[nid] = alt;
    }
  }

  return 0;
}
