// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll m;
  cin >> m;

  vi ans;
  while (m) {
    ll p = 1, c = 0;
    while (p * 3 <= m) {
      p *= 3;
      c++;
    }
    ans.push_back(c);
    m -= p;
  }

  cout << len(ans) << el;
  for (auto a : ans)
    cout << a << " ";
  cout << el;

  return 0;
}
