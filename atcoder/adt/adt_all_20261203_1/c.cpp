// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  uset<string> S{"ABC", "ARC", "AGC", "AHC"};
  FOR(3) {
    string s;
    cin >> s;
    S.erase(s);
  }
  cout << *S.begin() << el;

  return 0;
}
