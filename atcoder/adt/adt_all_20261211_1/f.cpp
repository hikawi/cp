// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  string s;
  cin >> n >> s;

  vi C(26);

  vc<pi> rle;
  for (auto c : s) {
    if (rle.empty() || rle.back().first != c)
      rle.emplace_back(c, 0);
    rle.back().second++;
    if (C[c - 'a'] < rle.back().second)
      C[c - 'a'] = rle.back().second;
  }

  ll ans = 0;
  FOR(i, 26) {
    ans += C[i];
  }
  cout << ans << el;

  return 0;
}
