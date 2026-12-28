// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/bitset.hpp"
#include "misc/debug.hpp"

void solve() {
  ll a, s;
  cin >> a >> s;
  if (a + a > s) {
    No;
    return;
  }

  ll left = s - a - a;
  set<ll> pows;
  FOR(i, 61) {
    if (has_kth_bit(a, i))
      continue;
    pows.insert(1ll << i);
  }

  while (left) {
    auto it = pows.upper_bound(left);
    if (it == pows.begin()) {
      No;
      return;
    }
    it--;
    left -= *it;
    pows.erase(it);
  }
  Yes;

  dbg(left, pows);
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
