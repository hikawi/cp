// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  vi C(3);
  while (n) {
    C[(n % 10) % 3]++;
    n /= 10;
  }

  dbg(n, C);
  ll tot = C[0] + C[1] + C[2];
  ll keep1 = C[0] + (C[1] / 3) * 3 + (C[2] / 3) * 3 + min(C[1] % 3, C[2] % 3) * 2;
  ll d = min(C[1], C[2]);
  ll keep2 = C[0] + d * 2 + (C[1] - d) / 3 + (C[2] - d) / 3;
  ll ans = max(keep1, keep2);
  if (ans == 0) {
    cout << -1 << el;
  } else {
    cout << tot - ans << el;
  }

  return 0;
}
