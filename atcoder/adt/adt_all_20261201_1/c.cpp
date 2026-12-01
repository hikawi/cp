// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;
  if (len(s) % 2 == 1) {
    No;
    return 0;
  }

  FOR(i, 1, len(s) / 2 + 1) {
    ll a = i * 2, b = i * 2 - 1;
    a--, b--;
    if (s[a] != s[b]) {
      No;
      return 0;
    }
  }

  vi C(26);
  for (auto c : s)
    C[c - 'a']++;

  for (auto v : C)
    if (v != 0 && v != 2) {
      No;
      return 0;
    }
  Yes;

  return 0;
}
