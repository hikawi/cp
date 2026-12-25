// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;
  string t = "AKIHABARA";
  if (len(s) > 9) {
    NO;
    return 0;
  }

  ll i = 0, j = 0;
  while (i < len(s) || j < len(t)) {
    if (i >= len(s)) {
      if (t[j] == 'A')
        j++;
      else {
        NO;
        return 0;
      }
      continue;
    }
    if (j >= len(t)) {
      NO;
      return 0;
    }
    if (s[i] == t[j]) {
      i++;
      j++;
      continue;
    }
    if (t[j] == 'A') {
      j++;
      continue;
    }

    NO;
    return 0;
  }

  if (i >= len(s) && j >= len(t))
    YES;
  else
    NO;

  return 0;
}
