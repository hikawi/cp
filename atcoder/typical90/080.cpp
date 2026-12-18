// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/bitset.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, d;
  cin >> n >> d;
  VEC(ll, A, n);
  UNIQUE(A);
  n = len(A);

  ll comp = 0;
  ll add = 1;
  FOR(k, 1, n + 1) {
    vc<int> sel;
    sel.resize(k, 1);
    sel.resize(n, 0);

    do {
      ll num = 0;
      FOR(i, n) if (sel[i]) num |= A[i];

      ll pop = popcnt(num);
      ll cnt = (1ll << (d - pop));
      comp += add * cnt;
    } while (prev_permutation(all(sel)));
    add *= -1;
  }

  cout << (1ll << d) - comp << el;

  return 0;
}
