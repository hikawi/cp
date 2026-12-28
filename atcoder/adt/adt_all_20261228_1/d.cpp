// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  VEC(string, S, 8);
  int sx = 0, sy = 0;
  FOR(y, 8) FOR(x, 8) if (S[y][x] == '*') {
    sy = y;
    sx = x;
    break;
  }

  string a = "abcdefgh";
  string b = "87654321";
  cout << a[sx] << b[sy] << el;

  return 0;
}
