// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll a, b;
  cin >> a >> b;

  if (a * 2 <= b) {
    cout << -1 << el;
    return 0;
  }

  double t = 0, cur = a;
  ll c = 0;
  while (t < b) {
    t += cur;
    c++;
    cur /= 2;
  }
  cout << c << el;

  return 0;
}
