// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  string s;
  cin >> s;

  ll ans = 0;
  vc<pi> rle;
  for (auto c : s) {
    if (rle.empty() || rle.back().first != c - '0')
      rle.emplace_back(c - '0', 0);
    rle.back().second++;
    if (c == '1')
      chmax(ans, rle.back().second);
  }

  ll i = 0, j = 0, sum = 0, c0 = 0;
  while (i < len(rle)) {
    chmax(j, i);
    while (j < len(rle)) {
      if (rle[j].first == 0 && c0 + 1 > k)
        break;
      c0 += rle[j].first == 0;
      sum += rle[j].second;
      j++;
    }
    chmax(ans, sum);
    if (rle[i].first == 0)
      c0--;
    sum -= rle[i].second;
    i++;
  }
  chmax(ans, sum);
  cout << ans << el;

  return 0;
}
