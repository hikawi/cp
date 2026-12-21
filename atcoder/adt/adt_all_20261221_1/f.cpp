// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll ax, ay, bx, by, cx, cy, dx, dy;
  cin >> ax >> ay >> bx >> by >> cx >> cy >> dx >> dy;

  // check at b
  auto check = [&](ll ax, ll ay, ll bx, ll by, ll cx, ll cy) {
    ll lol = (bx - ax) * (cy - by) - (by - ay) * (cx - bx);
    return lol;
  };

  auto f1 = check(ax, ay, bx, by, cx, cy);
  auto f2 = check(bx, by, cx, cy, dx, dy);
  auto f3 = check(cx, cy, dx, dy, ax, ay);
  auto f4 = check(dx, dy, ax, ay, bx, by);

  if (f1 > 0 && f2 > 0 && f3 > 0 && f4 > 0) {
    Yes;
    return 0;
  }
  if (f1 < 0 && f2 < 0 && f3 < 0 && f4 < 0) {
    Yes;
    return 0;
  }
  No;

  return 0;
}
