// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;
  map<char, ll> M;
  for (auto c : s)
    M[c]++;

  for (auto [k, v] : M) {
    if (v == 1)
      cout << k << el;
  }

  return 0;
}
