// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  // D[digitrightmost][no] = sum
  vc<vi> D(6, vi(10));
  ll total = 0;
  FOR(n) {
    ll s, v;
    cin >> s >> v;
    FOR(i, 6) {
      ll d = s % 10;
      D[i][d] += v;
      s /= 10;
      total += v;
    }
  }

  ll q;
  cin >> q;
  FOR(q) {
    ll x, y;
    cin >> x >> y;

    ll ans = total;
    FOR(i, 6) {
      ll xd = x % 10, yd = y % 10;
      if (xd > yd) {
        ans = 0;
        break;
      }

      ll sub = 0;
      FOR(j, xd) sub += D[i][j];
      FOR(j, yd + 1, 10) sub += D[i][j];
      ans -= sub;

      x /= 10;
      y /= 10;
    }

    cout << ans << el;
  }

  dbg(total);

  return 0;
}
