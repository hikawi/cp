// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/bitset.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

struct S {
  bitset<1500> bs;
};

S op(S a, S b) {
  return {a.bs | b.bs};
}

S e() {
  return {bitset<1500>{}};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, W, n);
  VEC(ll, B, n);

  // table[w][b]
  vc<vi> table(51, vi(1500));
  table[0][0] = 1;
  table[0][1] = 1;
  FOR(b, 2, 1500) {
    ll number = 0;
    FOR(i, b - b / 2, b) number |= table[0][i];

    if (number == 0) {
      table[0][b] = 1;
    } else {
      ll c = lowbit(~number);
      table[0][b] = 1ll << c;
    }
  }

  FOR(w, 1, 51) {
    FOR(b, 1500) {
      ll number = 0;
      FOR(i, b - b / 2, b) number |= table[w][i];
      number |= table[w - 1][b];

      if (number == 0) {
        table[w][b] = 1;
      } else {
        ll c = lowbit(~number);
        table[w][b] = 1ll << c;
      }
    }
  }

  dbg(W);
  dbg(B);

  FOR(i, n) {
    cout << table[W[i]][B[i]] << " ";
  }

  return 0;
}
