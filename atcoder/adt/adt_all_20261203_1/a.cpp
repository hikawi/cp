// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll r, g, b;
  string c;
  cin >> r >> g >> b >> c;
  ll ans = infty<ll>;
  if (c == "Red")
    ans = min(g, b);
  else if (c == "Green")
    ans = min(r, b);
  else
    ans = min(r, g);
  cout << ans << el;

  return 0;
}
