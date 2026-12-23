// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;

  vi Ts;
  FOR(i, len(s)) {
    if (s[i] == 't')
      Ts.push_back(i);
  }

  dbg(Ts);
  double ans = 0;
  FOR(i, len(Ts)) FOR(j, i + 1, len(Ts)) {
    ll x = max(UB(Ts, Ts[j]) - LB(Ts, Ts[i]), 0ll);
    ll l = Ts[j] - Ts[i] + 1;
    chmax(ans, double(x - 2) / (l - 2));
  }
  cout << ans << el;

  return 0;
}
