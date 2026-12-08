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

  int ans = 1;
  auto check = [&](ll x, ll y) {
    if (S[y][x] != '#')
      return 1;
    ll dx[] = {1, -1, 0, 0};
    ll dy[] = {0, 0, 1, -1};
    ll c = 0;
    FOR(i, 4) {
      ll nx = x + dx[i], ny = y + dy[i];
      if (nx < 0 || nx >= w || ny < 0 || ny >= h)
        continue;
      c += S[ny][nx] == '#';
    }
    return int(c == 2 || c == 4);
  };
  FOR(y, h) FOR(x, w) ans = ans && check(x, y);

  if (ans)
    Yes;
  else
    No;

  return 0;
}
