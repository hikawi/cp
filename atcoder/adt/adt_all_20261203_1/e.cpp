// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll d;
  cin >> d;

  ll ans = d; // ０のとき

  FOR(x, sqrt(d) + 5) {
    ll c = x * x - d;
    if (c >= 0) {
      chmin(ans, c);
    } else {
      ll y1 = floor(sqrt(-c));
      ll y2 = ceil(sqrt(-c));
      chmin(ans, abs(y1 * y1 + c));
      chmin(ans, abs(y2 * y2 + c));
    }
  }

  cout << ans << el;

  return 0;
}
