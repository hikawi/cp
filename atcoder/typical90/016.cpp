// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  ll a, b, c;
  cin >> a >> b >> c;

  // fuck me
  ll ans = infty<ll>;

  FOR(x, 10000) {
    FOR(y, 10000) {
      ll m = n - a * x - b * y;
      if (m == 0)
        chmin(ans, x + y);
      else if (m > 0 && m % c == 0)
        chmin(ans, x + y + m / c);
    }
  }
  cout << ans << el;

  return 0;
}
