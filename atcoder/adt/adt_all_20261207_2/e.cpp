// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  ll ans = 0;
  ll i = 0, j = 1;
  while (i < n) {
    j = max(j, i + 1);
    while (j < n) {
      cout << "? " << i + 1 << " " << j + 1 << endl;
      string s;
      cin >> s;
      if (s == "Yes")
        j++;
      else
        break;
    }
    ans += j - i - 1;
    i++;
  }

  cout << "! " << ans << endl;

  return 0;
}
