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

  FOR(y, h) FOR(x, w) {
    if (x == w - 1)
      continue;
    if (S[y][x] == 'T' && S[y][x + 1] == 'T') {
      S[y][x] = 'P';
      S[y][x + 1] = 'C';
    }
  }

  for (auto &s : S)
    cout << s << el;

  return 0;
}
