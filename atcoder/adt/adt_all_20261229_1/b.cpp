// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;

  uset<string> ok;
  FOR(i, 1, 350) {
    string v = to_string(i);
    while (v.size() < 3)
      v.insert(v.begin(), '0');
    ok.insert("ABC" + v);
  }
  ok.erase("ABC316");

  if (ok.count(s))
    Yes;
  else
    No;

  return 0;
}
