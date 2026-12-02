// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;
  VEC(string, G, h);

  // 1-indexed
  auto same = [&](ll x, ll y, ll h1, ll h2, ll w1, ll w2) {
    ll otherx = w1 + w2 - x, othery = h1 + h2 - y;
    return G[y - 1][x - 1] == G[othery - 1][otherx - 1];
  };

  // 1-indexed
  auto check = [&](ll ax, ll ay, ll bx, ll by) {
    FOR(x, ax, bx + 1) {
      FOR(y, ay, by + 1) {
        if (!same(x, y, ay, by, ax, bx))
          return false;
      }
    }
    return true;
  };

  ll ans = 0;
  FOR(x, 1, w + 1) FOR(y, 1, h + 1) {
    FOR(x2, x, w + 1) FOR(y2, y, h + 1) ans += check(x, y, x2, y2);
  }
  cout << ans << el;

  return 0;
}
