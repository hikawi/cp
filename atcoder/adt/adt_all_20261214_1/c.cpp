// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  bool a = 0;
  ll n;
  cin >> n;
  ll ans = 0;
  FOR(n) {
    string s;
    cin >> s;
    if (s == "login")
      a = 1;
    else if (s == "logout")
      a = 0;
    else if (s == "private" && !a)
      ans++;
  }
  cout << ans << el;

  return 0;
}
