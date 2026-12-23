// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n, k;
  cin >> n >> k;
  string s;
  cin >> s;
  if (k == n) {
    cout << n << el;
    return;
  }

  vi os, ws, ls;
  FOR(i, n) {
    auto c = s[i];
    if (c == 'o')
      os.push_back(i);
    else if (c == 'w')
      ws.push_back(i);
    else if (c == 'l')
      ls.push_back(i);
  }
  dbg(os, ws, ls);

  ll ans = 0;
  for (auto i : ls) {
    auto lbw = LB(ws, i);
    // put os
    if (lbw > 0) {
      ll w = ws[lbw - 1];
      auto v = LB(os, w);
      auto ng = w - v;
      ll d = min(ng, k);
      ng -= d;
      v += d;
      if (v)
        chmax(ans, v + 2);
    }
    // put ws and os
    if (k && i) {
      auto v = LB(os, i - 1);
      auto ng = i - 1 - v;
      ll d = min(ng, k - 1);
      ng -= d;
      v += d;
      if (v)
        chmax(ans, v + 2);
    }
  }

  if (s[n - 1] != 'l' && s[n - 2] != 'w' && k >= 2) {
    auto v = LB(os, n - 2);
    auto ng = n - 2 - v;
    ll d = min(ng, k - 2);
    ng -= d;
    v += d;
    if (v)
      chmax(ans, v + 2);
  }
  if (s.back() != 'l' && k >= 1) {
    auto lbw = LB(ws, n - 1) - 1;
    if (lbw >= 0) {
      ll w = ws[lbw];
      auto v = LB(os, w);
      auto ng = w - v;
      ll d = min(ng, k - 1);
      ng -= d;
      v += d;
      if (v)
        chmax(ans, v + 2);
    }
    // put ws and os
    if (s[n - 2] != 'w' && k >= 2) {
      auto v = LB(os, n - 2);
      auto ng = n - 2 - v;
      ll d = min(ng, k - 2);
      ng -= d;
      v += d;
      if (v)
        chmax(ans, v + 2);
    }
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
