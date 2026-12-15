// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;

  ll la = s.back() - '0';
  ll fi = stoll(s.substr(0, s.size() - 2));

  if (la <= 2)
    cout << fi << "-" << el;
  else if (la <= 6)
    cout << fi << el;
  else
    cout << fi << "+" << el;

  return 0;
}
