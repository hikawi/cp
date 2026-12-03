// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/bfs01.hpp"
#include "misc/utils.hpp"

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

  skr::graph<int, true> G(h * w * 5);
  FOR(y, h) {
    FOR(x, w) {
      if (S[y][x] == '#')
        continue;
      ll curid = (y * w + x) * 5;
      ll hubid = curid + 4;
      FOR(d, 4) {
        G.add(curid + d, hubid, 1);
        G.add(hubid, curid + d, 0);
      }
      FOR(d, 4) {
        ll nx = x + dx[d], ny = y + dy[d];
        ll nid = (ny * w + nx) * 5 + d;
        if (nx < 0 || nx >= w || ny < 0 || ny >= h || S[ny][nx] == '#')
          continue;
        G.add(curid + d, nid, 0);
      }
    }
  }
  G.build();
  G.freeraw();

  vc<int> sources;
  FOR(d, 4) sources.push_back((sy * w + sx) * 5 + d);
  auto [D, P] = skr::bfs01(G, sources);

  int ans = infty<int>;
  FOR(d, 4) chmin(ans, D[(gy * w + gx) * 5 + d]);
  cout << ans << el;

  return 0;
}
