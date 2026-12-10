// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;
  VEC(string, S, h);

  int dx[] = {0, 0, 1, -1};
  int dy[] = {1, -1, 0, 0};

  ll ans = 0;
  auto start = [&](ll sx, ll sy) {
    skr::graph<int, false> G(h * w + 1);
  };

  FOR(y, h) FOR(x, w) if (S[y][x] != '#') start(x, y);

  return 0;
}
