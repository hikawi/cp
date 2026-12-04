// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;
  VEC(string, S, h);

  deque<pi> Q;
  FOR(y, h) FOR(x, w) if (S[y][x] == 'E') Q.emplace_back(x, y);

  ll dx[] = {0, 0, 1, -1};
  ll dy[] = {1, -1, 0, 0};
  string dir = "^v<>";

  while (!Q.empty()) {
    auto [x, y] = Q.front();
    Q.pop_front();
    FOR(i, 4) {
      ll nx = x + dx[i], ny = y + dy[i];
      if (nx < 0 || nx >= w || ny < 0 || ny >= h || S[ny][nx] != '.')
        continue;
      S[ny][nx] = dir[i];
      Q.emplace_back(nx, ny);
    }
  }

  for (auto &s : S)
    cout << s << el;

  return 0;
}
