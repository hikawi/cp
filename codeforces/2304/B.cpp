// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  string s;
  cin >> s;
  if (s.back() == 'L') {
    cout << -1 << el;
    return;
  }

  ll cur = 1;
  for (auto c : s | views::reverse) {
    if (c == 'S') {
      cur += cur + 1;
    } else {
      cur++;
    }
  }
  cout << cur << el;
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
