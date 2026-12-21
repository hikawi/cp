// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<pi> A;
  FOR(i, n) {
    ll a, b;
    cin >> a >> b;
    A.emplace_back(a, 1);
    A.emplace_back(b, -1);
  }
  sort(all(A));

  ll ans = 0, cur = 0;
  for (auto &[a, b] : A) {
    cur += b;
    chmax(ans, cur);
  }
  cout << ans << el;

  return 0;
}
