// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

void solve() {
  ll a, b, c, d, l, r;
  cin >> a >> b >> c >> d >> l >> r;

  if (a * d == b * c) {
    // f(x) = a/c
    if (l == r && l == (a / c))
      cout << 0 << el;
    else
      cout << 1 << el;
    return;
  }

  // (ax+b)/(cx+d)
  // asymptote vert = -d/c
  // if left => x < -d/c => xc < -d
  // if right => x > -d/c => xc > d

  ll mx = (a * l + b) / (c * l + d), mn = (a * r + b) / (c * r + d);
  cout << abs(mx - mn) + 1 << el;
  dbg(mx, mn, abs(mx - mn) + 1);
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
