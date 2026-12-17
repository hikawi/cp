// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  char ab, ac, bc;
  cin >> ab >> ac >> bc;

  if (ab == '<') {
    if (bc == '<') {
      cout << "B\n";
    } else if (ac == '<') {
      cout << "C\n";
    } else
      cout << "A\n";
  } else {
    if (ac == '<') {
      cout << "A\n";
    } else if (bc == '>') {
      cout << "B\n";
    } else
      cout << "C\n";
  }

  return 0;
}
