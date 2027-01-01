// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;
  if (len(s) != 8) {
    No;
    return 0;
  }
  if (s.front() < 'A' || s.front() > 'Z') {
    No;
    return 0;
  }
  if (s.back() < 'A' || s.back() > 'Z') {
    No;
    return 0;
  }

  ll no = 0;
  FOR(i, 1, 7) {
    if (s[i] < '0' || s[i] > '9') {
      No;
      return 0;
    }
    no *= 10;
    no += (s[i] - '0');
  }

  if (no < 100000 || no > 999999) {
    No;
    return 0;
  }
  Yes;

  return 0;
}
