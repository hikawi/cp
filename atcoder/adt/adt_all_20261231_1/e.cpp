// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  string s;
  cin >> n >> s;

  ll p = 0, j = 0;
  FOR(i, n) {
    p++;
    while (j < n) {
      if (!p)
        break;
      if (s[j] == 'o') {
        j++;
        continue;
      }
      p--;
      j++;
    }
    cout << j << el;
  }

  return 0;
}
