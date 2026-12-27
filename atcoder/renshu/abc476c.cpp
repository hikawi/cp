// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  VEC(ll, A, n);

  ll c1 = -1, c2 = -1, c3 = -1;

  auto add = [&](ll v) {
    if (v > c1) {
      c3 = c2;
      c2 = c1;
      c1 = v;
    } else if (v > c2) {
      c3 = c2;
      c2 = v;
    } else if (v > c3) {
      c3 = v;
    }
  };
  add(A[0]);
  add(A[1]);
  add(A[2]);

  dbg(c1, c2, c3);
  cout << c3 << el;
  FOR(i, 3, n) {
    dbg(c1, c2, c3);
    add(A[i]);
    cout << c3 << el;
  }

  return 0;
}
