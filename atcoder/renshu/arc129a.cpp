// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/bitset.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, l, r;
  cin >> n >> l >> r;

  ll c = 0;
  FOR_R(i, 61) {
    if (!has_kth_bit(n, i))
      continue;
    ll nl = 1ll << i;
    ll nr = (1ll << (i + 1)) - 1;
    ll a = max(l, nl), b = min(r, nr);
    c += max(b - a + 1, 0ll);
  }
  cout << c << el;

  return 0;
}
