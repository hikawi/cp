// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;

  auto cnt = [&](ll x, ll y) {
    ll c = 0;
    ll dx[] = {0, 0, -1, 1};
    ll dy[] = {1, -1, 0, 0};
    FOR(i, 4) {
      ll nx = x + dx[i], ny = y + dy[i];
      if (nx < 0 || nx >= w || ny < 0 || ny >= h)
        continue;
      c++;
    }
    return c;
  };

  FOR(y, h) {
    FOR(x, w) {
      cout << cnt(x, y) << " ";
    }
    cout << el;
  }

  return 0;
}
