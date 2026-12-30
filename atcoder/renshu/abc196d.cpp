// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

ll h, w;
set<vc<vc<int>>> ans;

void solve(vc<vc<int>> &cur, int a) {
  if (a == 0) {
    ans.insert(cur);
    return;
  }

  FOR(y, h) FOR(x, w) {
    if (a > 0 && y + 1 < h && cur[y][x] == 0 && cur[y + 1][x] == 0) {
      cur[y][x] = cur[y + 1][x] = 2;
      solve(cur, a - 1);
      cur[y][x] = cur[y + 1][x] = 0;
    }
    if (a > 0 && x + 1 < w && cur[y][x] == 0 && cur[y][x + 1] == 0) {
      cur[y][x] = cur[y][x + 1] = 3;
      solve(cur, a - 1);
      cur[y][x] = cur[y][x + 1] = 0;
    }
  }
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll a, b;
  cin >> h >> w >> a >> b;

  vc<vc<int>> V(h, vc<int>(w));
  solve(V, a);
  cout << len(ans) << el;

  return 0;
}
