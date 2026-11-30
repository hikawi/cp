// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s, t;
  cin >> s >> t;

  if (len(s) > len(t)) {
    No;
    return 0;
  }

  ll f = -1;
  FOR(i, len(s)) if (s[i] != t[i]) {
    f = i;
    break;
  }
  if (f == -1)
    Yes;
  else
    No;

  return 0;
}
