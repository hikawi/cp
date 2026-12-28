// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/mod.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;

  ll ans = 0;
  vc<string> rle;
  for (auto c : s) {
    if (rle.empty() || rle.back().empty() || (rle.back().back() - '0' < c - '0'))
      rle.emplace_back();
    rle.back().push_back(c);
  }

  FOR(i, len(rle)) {
    if (i)
      ans += euclidmod(10 - (rle[i].front() - '0'), 10);
    ll c = 0;
    FOR(j, len(rle[i]) - 1) c += euclidmod(rle[i][j] - '0' - (rle[i][j + 1] - '0'), 10);
    c += len(rle[i]);
    c += rle[i].back() - '0';
    ans += c;
  }
  cout << ans << el;

  dbg(rle);

  return 0;
}
