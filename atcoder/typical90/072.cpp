// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/utils.hpp"

ll h, w;
vc<string> S;
int dx[] = {0, 0, 1, -1};
int dy[] = {1, -1, 0, 0};
vc<vi> V;
ll ans = -1;
ll sx, sy;

void dfs(ll x, ll y, ll cost = 0) {
  if (V[y][x])
    return;
  V[y][x] = 1;
  FOR(i, 4) {
    ll nx = x + dx[i], ny = y + dy[i];
    if (nx < 0 || nx >= w || ny < 0 || ny >= h)
      continue;
    if (nx == sx && ny == sy && cost >= 3) {
      chmax(ans, cost + 1);
      continue;
    }
    if (V[ny][nx] || S[ny][nx] == '#')
      continue;
    dfs(nx, ny, cost + 1);
  }
  V[y][x] = 0;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> h >> w;
  S = vc<string>(h);
  FOR(i, h) cin >> S[i];
  V.resize(h, vi(w));

  FOR(y, h) FOR(x, w) {
    for (auto &v : V)
      fill(all(v), 0);
    sx = x;
    sy = y;
    if (S[y][x] != '#')
      dfs(x, y);
  }

  cout << ans << el;

  return 0;
}
