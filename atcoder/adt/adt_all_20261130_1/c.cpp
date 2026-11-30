// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;
  while (s.back() == '0')
    s.pop_back();

  if (s.back() == '.')
    s.pop_back();
  cout << s << el;

  return 0;
}
