// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s, t;
  cin >> s >> t;

  FOR(i, len(s)) {
    if (s[i] != t[i]) {
      cout << i + 1 << el;
      return 0;
    }
  }
  cout << len(t) << el;

  return 0;
}
