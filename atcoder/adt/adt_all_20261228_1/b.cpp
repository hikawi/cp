// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  set<int> S;
  FOR(i, 10) S.insert(i);

  ll a, b;
  cin >> a >> b;
  S.erase(a + b);
  cout << *S.begin() << el;

  return 0;
}
