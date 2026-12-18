// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;
  vc<vi> A(h, vi(w)), B(h, vi(w));
  FOR(y, h) FOR(x, w) cin >> A[y][x];
  FOR(y, h) FOR(x, w) cin >> B[y][x];

  auto add = [&](ll d, ll x, ll y) {
    assert(x + 1 < w && y + 1 < h);
    A[y][x] += d;
    A[y][x + 1] += d;
    A[y + 1][x] += d;
    A[y + 1][x + 1] += d;
  };

  ll ans = 0;
  FOR(y, h) {
    if (y == h - 1) {
      FOR(x, w) if (B[y][x] != A[y][x]) {
        No;
        return 0;
      }
    } else {
      FOR(x, w) {
        if (x == w - 1) {
          if (B[y][x] != A[y][x]) {
            No;
            return 0;
          }
          break;
        } else {
          ll d = B[y][x] - A[y][x];
          ans += abs(d);
          add(d, x, y);
        }
      }
    }
  }

  dbg(A);
  dbg(B);

  Yes;
  cout << ans << el;

  return 0;
}
