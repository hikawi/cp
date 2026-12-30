// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, h, k;
  cin >> n >> m >> h >> k;
  string s;
  cin >> s;
  set<pi> I;
  FOR(m) {
    ll x, y;
    cin >> x >> y;
    I.emplace(x, y);
  }

  ll x = 0, y = 0;
  FOR(i, n) {
    char c = s[i];
    ll dirx = 0, diry = 0;
    if (c == 'R')
      dirx = 1;
    else if (c == 'L')
      dirx = -1;
    else if (c == 'U')
      diry = 1;
    else
      diry = -1;

    x += dirx, y += diry;
    h--;
    if (I.count({x, y}) && h < k) {
      h = k;
      I.erase({x, y});
    }
    if (h <= 0 && i != n - 1) {
      No;
      return 0;
    }
  }
  Yes;

  return 0;
}
