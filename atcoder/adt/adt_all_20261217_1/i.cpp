// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  vi P(n + 1);
  FOR(i, 1, n + 1) cin >> P[i];

  // 0 = 操作1, 1 = 操作2, ???
  vc<vc<tii>> dp(n + 1, vc<tii>(2, {infty<ll>, infty<ll>, -1}));
  dp[0][0] = {0, 0, 0};
  FOR(i, n) {
    auto [ax, ay, ac] = dp[i][0];
    auto [bx, by, bc] = dp[i][1];
    auto [cx, cy, cc] = dp[i + 1][0];
    auto [dx, dy, dc] = dp[i + 1][1];

    if (ac >= 0 && ax < P[i + 1]) {
      // op1
      ll nax = max(ax, P[i + 1]);
      if (cc == -1 || cc < ac + 1) {
        cx = nax;
        cy = ay;
        cc = ac + 1;
      } else if (cc == ac + 1) {
        if (cx >= nax && cy >= ay) {
          cx = nax;
          cy = ay;
        }
      }
    }
  }

  return 0;
}
