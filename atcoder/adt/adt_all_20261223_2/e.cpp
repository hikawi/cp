// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(string, G, n);

  auto check = [&](ll x, ll y) {
    bool ans = 0;

    // hoz
    if (x + 5 < n) {
      ll c = 0;
      FOR(cx, x, x + 6) {
        c += G[y][cx] == '.';
      }
      ans = ans || c <= 2;
    }
    // ver
    if (y + 5 < n) {
      ll c = 0;
      FOR(cy, y, y + 6) {
        c += G[cy][x] == '.';
      }
      ans = ans || c <= 2;
    }
    // diagright
    if (x + 5 < n && y + 5 < n) {
      ll c = 0;
      FOR(d, 6) {
        c += G[y + d][x + d] == '.';
      }
      ans = ans || c <= 2;
    }
    // diagleft
    if (x - 5 >= 0 && y + 5 < n) {
      ll c = 0;
      FOR(d, 6) {
        c += G[y + d][x - d] == '.';
      }
      ans = ans || c <= 2;
    }

    return ans;
  };

  FOR(y, n) FOR(x, n) {
    if (check(x, y)) {
      Yes;
      return 0;
    }
  }
  No;

  return 0;
}
