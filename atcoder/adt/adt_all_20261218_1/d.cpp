// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<pi> T(n);
  FOR(i, n) {
    cin >> T[i].first;
    T[i].second = i + 1;
  }
  sort(all(T));

  for (auto &p : T | views::take(3))
    cout << p.second << " ";
  cout << el;

  return 0;
}
