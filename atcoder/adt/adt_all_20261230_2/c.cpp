// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s1, s2, s3;
  cin >> s1 >> s2 >> s3;

  string t;
  cin >> t;
  for (auto c : t) {
    if (c == '1')
      cout << s1;
    else if (c == '2')
      cout << s2;
    else
      cout << s3;
  }
  cout << el;

  return 0;
}
