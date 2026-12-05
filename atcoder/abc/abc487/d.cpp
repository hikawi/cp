// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  set<pi> S, T;
  FOR(i, n) {
    ll y, x;
    cin >> y >> x;
    S.emplace(x, y);
  }
  FOR(i, m) {
    ll y, x;
    cin >> y >> x;
    T.emplace(x, y);
  }

  ll ws = S.rbegin()->first - S.begin()->first;
  ll wt = T.rbegin()->first - T.begin()->first;

  vc<pi> ans;
  set<pi> stamped;

  dbg(T);
  dbg(S);

  pi fs = *S.begin(), ft = *T.begin();
  for (auto it = S.begin(); it != S.end(); it++) {
    ll sdx = it->first - fs.first, sdy = it->second - fs.second;
    if (!T.count({ft.first + sdx, ft.second + sdy})) {
      cout << -1 << el;
      return 0;
    }
    stamped.insert({ft.first + sdx, ft.second + sdy});
  }
  ans.emplace_back(ft.first - fs.first, ft.second - fs.second);

  // second pass
  fs = *S.rbegin(), ft = *T.rbegin();
  for (auto it = S.rbegin(); it != S.rend(); it++) {
    ll sdx = it->first - fs.first, sdy = it->second - fs.second;
    if (!T.count({ft.first + sdx, ft.second + sdy})) {
      cout << -1 << el;
      return 0;
    }
    stamped.insert({ft.first + sdx, ft.second + sdy});
  }
  ans.emplace_back(ft.first - fs.first, ft.second - fs.second);

  if (len(stamped) != len(T)) {
    cout << -1 << el;
  } else {
    cout << 2 << el;
    for (auto &[x, y] : ans)
      cout << y << " " << x << el;
  }

  return 0;
}
