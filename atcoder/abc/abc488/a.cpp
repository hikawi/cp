// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s, t, u;
  cin >> s >> t >> u;

  uset<string> S;
  FOR(i, 2) FOR(j, 2) {
    string c;
    c.push_back(s[i]);
    c.push_back(t[j]);
    S.insert(c);
  }

  if (S.count(u))
    Yes;
  else
    No;

  return 0;
}
