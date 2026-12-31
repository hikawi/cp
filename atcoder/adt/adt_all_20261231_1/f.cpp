// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  map<ll, ll> M;
  FOR(n) {
    ll a, c;
    cin >> a >> c;
    if (M.find(c) != M.end())
      M[c] = min(M[c], a);
    else
      M[c] = a;
  }

  ll ans = 0;
  for (auto [k, v] : M)
    ans = max(ans, v);
  cout << ans << el;

  return 0;
}
