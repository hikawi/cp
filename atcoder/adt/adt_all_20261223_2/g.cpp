// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  VEC(ll, A, n);

  vc<pi> rle;
  for (auto a : A) {
    if (rle.empty() || rle.back().first != a)
      rle.emplace_back(a, 0);
    rle.back().second++;
  }

  ll ans = 0;

  ll i = 0;
  while (i < len(rle)) {
    if (rle[i].second < 2) {
      i++;
      continue;
    }

    // お願いします
    // このクリスマスいい子になります
    uset<ll> seen;
    ll j = i + 1;
    ll cur = 2;
    seen.insert(rle[i].first);
    chmax(ans, cur);
    while (j < len(rle)) {
      if (seen.count(rle[j].first))
        break;
      if (rle[j].second < 2)
        break;
      if (rle[j].second > 2) {
        chmax(ans, cur + 2);
        break;
      }
      if (rle[j].second == 2) {
        cur += 2;
        chmax(ans, cur);
        seen.insert(rle[j++].first);
      }
    }
    i = j;
  }

  cout << ans << el;

  return 0;
}
