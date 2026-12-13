// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s, t;
  cin >> s >> t;

  vi pre(len(t)), suf(len(t));
  FOR(i, len(t)) {
    if (s[i] == '?' || t[i] == '?' || s[i] == t[i])
      pre[i] = 1;
    else
      break;
  }
  FOR(off, len(t)) {
    ll i = len(t) - off - 1, j = len(s) - off - 1;
    if (s[j] == '?' || t[i] == '?' || s[j] == t[i])
      suf[i] = 1;
    else
      break;
  }

  FOR(x, len(t) + 1) {
    int ans = 1;
    if (x)
      ans &= pre[x - 1];
    if (x != len(t))
      ans &= suf[x];
    if (ans)
      Yes;
    else
      No;
  }

  dbg(pre);
  dbg(suf);

  return 0;
}
