// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

ll n, x;
vc<vi> L;
ll ans = 0;

void dfs(ll i, i128 prod = 1) {
  if (i >= n) {
    ans += prod == x;
    return;
  }
  for (auto v : L[i]) {
    if (prod * v <= x) {
      dfs(i + 1, prod * v);
    }
  }
};

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n >> x;
  L.resize(n);
  FOR(i, n) {
    ll l;
    cin >> l;
    L[i].reserve(l);
    FOR(l) {
      ll a;
      cin >> a;
      L[i].push_back(a);
    }
  }

  dfs(0);
  cout << ans << el;

  return 0;
}
