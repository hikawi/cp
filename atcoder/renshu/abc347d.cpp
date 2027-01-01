// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll a, b, C;
  cin >> a >> b >> C;
  ll ca = a, cb = b;

  ll x = 0, y = 0;
  FOR(i, 62) {
    if (!(C & (1ll << i)))
      continue;
    if (ca >= cb) {
      x |= (1ll << i);
      ca--;
    } else {
      y |= (1ll << i);
      cb--;
    }
  }

  if (ca != cb) {
    cout << -1 << el;
    return 0;
  }

  FOR(i, 62) {
    if (ca <= 0)
      break;
    ll mask = 1ll << i;
    if (C & mask)
      continue;
    x |= mask;
    y |= mask;
    ca--;
  }
  if (ca != 0) {
    cout << -1 << el;
    return 0;
  }
  cout << x << " " << y << el;

  return 0;
}
