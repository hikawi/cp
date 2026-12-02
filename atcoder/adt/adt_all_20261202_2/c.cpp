// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

#include <algorithm>

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<string> G(n);
  FOR(i, n) cin >> G[i];

  auto cycle = [&](auto f) {
    FOR(j, n - 1) f(0, j);
    FOR(i, n - 1) f(i, n - 1);
    FOR_R(j, 1, n) f(n - 1, j);
    FOR_R(i, 1, n) f(i, 0);
  };

  string cur;
  cycle([&](ll r, ll c) { cur.push_back(G[r][c]); });
  rotate(cur.begin(), cur.end() - 1, cur.end());
  ll i = 0;
  cycle([&](ll r, ll c) { G[r][c] = cur[i++]; });

  for (auto &s : G)
    cout << s << el;

  return 0;
}
