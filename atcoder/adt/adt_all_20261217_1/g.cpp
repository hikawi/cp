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

  vc<vi> D(h, vi(w, infty<ll>));
  deque<pi> Q;
  Q.emplace_back(0, 0);
  D[0][0] = 1;

  while (!Q.empty()) {
    auto [x, y] = POP(Q);
    ll alt = D[y][x] + 1;
    if (x + 1 < w && G[y][x + 1] == '.' && D[y][x + 1] > alt) {
      D[y][x + 1] = alt;
      Q.emplace_back(x + 1, y);
    }
    if (y + 1 < h && G[y + 1][x] == '.' && D[y + 1][x] > alt) {
      D[y + 1][x] = alt;
      Q.emplace_back(x, y + 1);
    }
  }

  ll ans = 1;
  FOR(y, h) FOR(x, w) {
    if (D[y][x] == infty<ll>)
      continue;
    chmax(ans, D[y][x]);
  }
  cout << ans << el;

  return 0;
}
