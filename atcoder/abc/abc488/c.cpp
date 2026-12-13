// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  string s;
  cin >> n >> s;

  ll ones = 0;
  for (auto c : s)
    ones += c == '1';

  dbg(ones);
  ll ans = infty<ll>;
  ll zeros = 0;
  FOR(i, ones) zeros += s[i] == '0';
  chmin(ans, zeros);
  FOR(i, 1, n - ones + 1) {
    zeros -= s[i - 1] == '0';
    zeros += s[i + ones - 1] == '0';
    dbg(i, zeros);
    chmin(ans, zeros);
  }
  cout << ans << el;

  return 0;
}
