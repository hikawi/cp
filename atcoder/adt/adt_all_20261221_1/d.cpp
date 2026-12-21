// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(string, S, n);

  uset<string> SS;
  for (auto &s : S) {
    if (s[0] != 'H' && s[0] != 'D' && s[0] != 'C' && s[0] != 'S') {
      No;
      return 0;
    }
    uset<char> T{'A', '2', '3', '4', '5', '6', '7', '8', '9', 'T', 'J', 'Q', 'K'};
    if (!T.count(s[1])) {
      No;
      return 0;
    }
    SS.insert(s);
  }

  if (len(SS) == n)
    Yes;
  else
    No;

  return 0;
}
