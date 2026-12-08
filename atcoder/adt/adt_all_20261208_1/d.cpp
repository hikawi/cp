// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s, t;
  cin >> s >> t;

  ll i = 0, j = 0;
  while (i < len(s)) {
    if (s[i] == t[j]) {
      cout << j + 1 << " ";
      i++;
      j++;
    } else {
      j++;
    }
  }
  cout << el;

  return 0;
}
