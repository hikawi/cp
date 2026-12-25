// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vc<pi> AB(m);
  FOR(i, m) cin >> AB[i].first >> AB[i].second;

  set<pi> cands;
  auto [a, b] = AB[0];

  auto cnt = [&](ll v) {
    ll fa = -1, fb = -1, f = 0;
    FOR(i, 1, m) {
      if (AB[i].first == v || AB[i].second == v)
        continue;
      f = 1;
      fa = AB[i].first, fb = AB[i].second;
      break;
    }
    if (!f) {
      FOR(i, 1, n + 1) if (i != v) cands.emplace(min(i, v), max(i, v));
      return;
    }

    FOR(i, m) {
      if (AB[i].first == v || AB[i].second == v)
        continue;
      if (AB[i].first != fa && AB[i].second != fa)
        fa = -1;
      if (AB[i].first != fb && AB[i].second != fb)
        fb = -1;
    }
    if (fa != -1)
      cands.emplace(min(fa, v), max(fa, v));
    if (fb != -1)
      cands.emplace(min(fb, v), max(fb, v));
  };

  // for a
  cnt(a);
  cnt(b);

  dbg(cands);
  cout << len(cands) << el;

  return 0;
}
