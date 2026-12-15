// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n;
  cin >> n;

  ll m = n - 1;
  ll ans = n;
  if (m % 4 == 0)
    chmin(ans, 2);
  if (m % 4 == 1)
    chmin(ans, 2);
  if (m % 4 == 2)
    chmin(ans, 0);
  if (m % 4 == 3)
    chmin(ans, 1);
  cout << ans << el;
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
