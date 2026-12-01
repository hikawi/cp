// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  FOR(i, 1, n + 1) {
    if (i <= m)
      cout << "OK\n";
    else
      cout << "Too Many Requests\n";
  }

  return 0;
}
