// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vi yaku;
  FOR(i, 1, 10) if (n % i == 0) yaku.push_back(i);

  FOR(i, n + 1) {
    char ans = '-';
    for (auto v : yaku) {
      if (i % (n / v) == 0) {
        ans = v + '0';
        break;
      }
    }
    cout << ans;
  }
  cout << el;

  return 0;
}
