// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  ll x = 10000, y = 10000;
  FOR(n) {
    ll a, b;
    string s;
    cin >> a >> b >> s;
    if (s == "keep")
      x -= b;
    else
      x -= a;
    y -= a;
  }
  cout << y - x << el;

  return 0;
}
