// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, l, k;
  cin >> n >> l >> k;
  VEC(ll, A, n);

  auto check = [&](ll v) {
    ll c = 0, pre = 0;
    for (auto a : A) {
      if (a - pre >= v && l - a >= v) {
        c++;
        pre = a;
      }
    }

    ll fin = l - pre;
    dbg(v, c, fin);
    if (fin >= v)
      return c >= k;
    else
      return false;
  };

  ll v = binary_search(check, -1, l + 1);

  // 最後のようかん切り
  ll pre = 0, ans = l;
  for (auto a : A) {
    if (a - pre >= v && l - a >= v) {
      chmin(ans, a - pre);
      pre = a;
    }
  }
  chmin(ans, l - pre);
  cout << ans << el;

  return 0;
}
