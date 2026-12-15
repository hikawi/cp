// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  ll n;
  string s;
  cin >> n >> s;
  vc<pi> rle;
  for (auto c : s) {
    if (rle.empty() || rle.back().first != c)
      rle.emplace_back(c, 0);
    rle.back().second++;
  }

  ll ans = 0;
  for (auto [c, v] : rle) {
    if (v >= 2)
      ans++;
  }
  cout << ans << el;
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
