// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s1, s2;
  ll v1, v2;
  cin >> s1 >> v1 >> s2 >> v2;
  if (v1 == v2) {
    cout << "DRAW\n";
    return 0;
  }
  if (v1 > v2) {
    cout << s1 << el;
  } else
    cout << s2 << el;

  return 0;
}
