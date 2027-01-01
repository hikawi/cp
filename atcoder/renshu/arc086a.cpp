// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  VEC(ll, A, n);

  vc<pi> C(2e5 + 9);
  FOR(i, len(C)) C[i].second = i;
  FOR(i, n) C[A[i]].first++;
  sort(rall(C));

  ll ans = 0;
  FOR(i, k, len(C)) {
    ans += C[i].first;
  }
  cout << ans << el;

  return 0;
}
