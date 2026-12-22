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
  sort(all(S), [](auto &a, auto &b) { return len(a) < len(b); });

  for (auto &s : S)
    cout << s;
  cout << el;

  return 0;
}
