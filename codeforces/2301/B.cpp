// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  ll n, m, x, y;
  cin >> n >> m >> x >> y;
  if (x == 1 || y == 1 || x == n || y == m) {
    cout << "Alice\n";
    return;
  }

  ll c = n * m - 5;
  if (c % 2 == 0)
    cout << "Bob\n";
  else
    cout << "Alice\n";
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
