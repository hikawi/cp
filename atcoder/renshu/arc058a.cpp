// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

ll n, k;
vi ans(25, -1);
set<int> S;

void solve(ll d = 0, ll cur = 0) {
  if (ans[d] != -1)
    return;
  if (cur >= n) {
    ans[d] = cur;
    return;
  }
  for (auto v : S) {
    if (v != 0 || cur != 0)
      solve(d + 1, cur * 10 + v);
    if (ans[d] != -1)
      return;
  }
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n >> k;
  FOR(i, 10) S.insert(i);
  FOR(k) {
    ll v;
    cin >> v;
    S.erase(v);
  }

  solve();
  FOR(i, 25) {
    if (ans[i] != -1) {
      cout << ans[i] << el;
      return 0;
    }
  }

  return 0;
}
