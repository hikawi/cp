// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "geometry/argumentsort.hpp"
#include "geometry/picks.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;

  ll mx = 0, my = 0;
  FOR(i, n) mx += A[i].first, my += A[i].second;
  mx /= n, my /= n;

  sort(all(A), skr::argcomparator(mx, my));
  auto [area, inter, tot] = skr::picks(A);
  cout << tot - 3 << el;

  return 0;
}
