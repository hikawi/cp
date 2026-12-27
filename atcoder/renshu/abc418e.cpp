// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;

  map<pi, map<ll, ll>> M;
  FOR(i, n) FOR(j, i + 1, n) {
    if (i == j)
      continue;
    auto [a, b] = A[i];
    auto [c, d] = A[j];

    auto x = c - a, y = d - b;
    auto g = gcd(x, y);
    x /= g, y /= g;
    if (x < 0) {
      x = -x;
      y = -y;
    }
    if (y < 0) {
      x = -x;
      y = -y;
    }
    M[{x, y}][g]++;
  }

  ll p1 = 0, p2 = 0;
  for (auto &[k, v] : M) {
    ll t = 0;
    ll cur = 0;
    for (auto &[a, b] : v)
      t += b;
    for (auto &[a, b] : v) {
      p2 += (b * (b - 1)) / 2;
      cur += b * (t - b);
    }
    p1 += cur / 2;
  }

  cout << (p1 + p2 / 2) << el;

  return 0;
}
