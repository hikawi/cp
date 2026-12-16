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

  ll q;
  cin >> q;
  FOR(q) {
    ll t, d;
    cin >> t >> d;
    auto [a, b] = A[t - 1];

    ll cur = d % a;
    if (cur == b) {
      cout << d << el;
    } else if (cur < b) {
      cout << d + (b - cur) << el;
    } else {
      cout << d + (a - cur) + b << el;
    }
  }

  return 0;
}
