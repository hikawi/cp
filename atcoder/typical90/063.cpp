// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/bitset.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;

  // table[row][number] = {ビットで表示される位置}
  // 最大n<=80000であるので、1250つのu64でいい
  auto table = vvc<bitset<10000>>(h, vc<bitset<10000>>(80001));
  auto nums = vc<vi>(h);
  FOR(i, h) FOR(j, w) {
    ll a;
    cin >> a;
    if (table[i][a].none())
      nums[i].push_back(a);
    table[i][a].set(j);
  }

  ll ans = 0;
  FOR(i, 1, 1ll << h) {
    ll fr = lowbit(i);
    for (auto j : nums[fr]) {
      bitset<10000> b;
      b.set();
      FOR(k, h) {
        if (!has_kth_bit(i, k))
          continue;
        b = b & table[k][j];
        if (b.none())
          break;
      }
      chmax(ans, b.count() * popcnt(i));
    }
  }
  cout << ans << el;

  return 0;
}
