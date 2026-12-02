// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vi A(n + 1);
  FOR(i, n) cin >> A[i + 1];

  umap<ll, ll> C;
  ll ans = 0;
  FOR(j, 1, n + 1) {
    ll partner = j - A[j];
    if (C.find(partner) != C.end()) {
      ans += C[partner];
    }
    C[j + A[j]]++;
  }
  cout << ans << el;

  return 0;
}
