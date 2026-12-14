// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "geometry/argumentsort.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n;
  cin >> n;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;
  sort(all(A), skr::argcomparator());

  vc<pi> B;
  FOR(2) FOR(i, n) B.push_back(A[i]);

  auto isover180 = [&](pi &a, pi &b) {
    ll cross = a.first * b.second - a.second * b.first;
    return cross < 0;
  };

  ll i = 0, j = 0;
  ll ans = 0;
  while (i < n) {
    j = max(i + 1, j);
    while (j < i + n && !isover180(B[i], B[j]))
      j++;
    chmax(ans, j - i);
    chmax(ans, n - (j - i));
    i++;
  }
  cout << ans << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
