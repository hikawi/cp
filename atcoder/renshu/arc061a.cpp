// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;

  ll ans = 0;
  FOR(i, 1ll << (len(s) - 1)) {
    vc<string> V;
    ll cur = i, j = 0, c = 1;
    while (j < len(s) && j + c < len(s)) {
      if (cur & 1) {
        V.push_back(s.substr(j, c));
        j = j + c;
        c = 1;
      } else {
        c++;
      }
      cur >>= 1;
    }

    if (j < len(s))
      V.push_back(s.substr(j, c));

    ll v = 0;
    for (auto &a : V) {
      v += stoll(a);
    }
    ans += v;
  }
  cout << ans << el;

  return 0;
}
