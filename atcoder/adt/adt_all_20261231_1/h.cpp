// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  ll sy, sx, gy, gx;
  cin >> sy >> sx >> gy >> gx;
  sy--, sx--, gy--, gx--;
  VEC(string, G, n);

  auto enc = [&](ll x, ll y, ll dir) { return (y * n + x) * 5 + dir; };
  auto dec = [&](ll id) {
    ll dir = id % 5, coord = id / 5;
    return mt(coord % n, coord / n, dir);
  };

  ll dx[] = {-1, -1, 1, 1};
  ll dy[] = {-1, 1, -1, 1};

  vc<int> D(n * n * 5, infty<int>);
  pq_min<pi> Q;
  Q.emplace(0, enc(sx, sy, 4));
  D[enc(sx, sy, 4)] = 0;

  while (!Q.empty()) {
    auto [c, id] = POP(Q);
    auto [x, y, dir] = dec(id);
    if (x == gx && y == gy)
      break;
    if (D[id] != c)
      continue;
    FOR(i, 4) {
      ll nx = x + dx[i], ny = y + dy[i];
      if (nx < 0 || nx >= n || ny < 0 || ny >= n || G[ny][nx] == '#')
        continue;
      if (chmin(D[enc(nx, ny, i)], c + (i != dir)))
        Q.emplace(c + (i != dir), enc(nx, ny, i));
    }
  }

  int ans = infty<int>;
  FOR(i, 4) {
    if (D[enc(gx, gy, i)] != infty<int>)
      chmin(ans, D[enc(gx, gy, i)]);
  }

  if (ans == infty<int>)
    cout << -1 << el;
  else
    cout << ans << el;

  return 0;
}
