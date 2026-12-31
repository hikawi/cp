// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/waveletmatrix.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, d;
  cin >> n >> d;
  vc<pi> R(n);
  FOR(i, n) {
    ll s, t;
    cin >> s >> t;
    R[i] = {s, t};
  }
  sort(all(R));

  vi L(n), seed(n);
  FOR(i, n) {
    seed[i] = R[i].second;
    L[i] = R[i].first;
  }
  skr::waveletmatrix mat(seed);

  ll ans = 0;
  FOR(s, 1, 1e6 + 9) {
    ll c = mat.between(0, upper_bound(all(L), s) - L.begin(), s + d, infty<ll>);
    ans += (c * (c - 1)) / 2;
  }
  cout << ans << el;

  return 0;
}
