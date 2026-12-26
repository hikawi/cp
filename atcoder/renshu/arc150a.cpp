// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

void solve() {
  ll n, k;
  string s;
  cin >> n >> k >> s;

  ll ones = 0;
  for (auto c : s)
    if (c == '1')
      ones++;

  ll best = k - ones;
  ll curq = 0, curone = 0;
  FOR(i, k) {
    if (s[i] == '?')
      curq++;
    else if (s[i] == '1')
      curone++;
  }

  dbg(best);
  ll i = 0, c = 0;
  while (i + k <= n) {
    dbg(i, curq, curone);
    if (curone + min(curq, best) == k)
      c++;
    if (s[i] == '1')
      curone--;
    if (s[i] == '?')
      curq--;
    if (s[i + k] == '1')
      curone++;
    if (s[i + k] == '?')
      curq++;
    i++;
  }

  dbg(c);
  if (c == 1)
    Yes;
  else
    No;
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
