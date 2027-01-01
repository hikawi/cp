// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, x;
  cin >> n >> x;
  string s;
  FOR(c, 26) {
    FOR(n) s.push_back(c + 'A');
  }

  cout << s[x - 1] << el;

  return 0;
}
