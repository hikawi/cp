// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint1000000007;

  ll n;
  cin >> n;
  vc<mint> fact(1e6 + 9), inv(1e6 + 9);
  fact[0] = 1;
  FOR(i, 1, len(fact)) fact[i] = fact[i - 1] * i;
  FOR(i, len(fact)) inv[i] = fact[i].inv();

  FOR(n) {
    ll a, b;
    cin >> a >> b;
    cout << fact[a] * inv[b] * inv[a - b] << el;
  }

  return 0;
}
