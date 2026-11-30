// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;
  s += "0";
  FOR_R(i, 4) s[i + 1] = s[i];
  s[0] = '0';

  cout << s.substr(0, 4) << el;

  return 0;
}
