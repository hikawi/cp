// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  set<pi> S;
  S.insert({n, 1});

  ll count = n;
  FOR(q) {
    ll l, r;
    cin >> l >> r;

    auto lb = S.lower_bound({l, 0});
    while (lb != S.end() && lb->second <= r) {
      auto L = lb->second;
      auto R = lb->first;
      count -= R - L + 1;
      lb = S.erase(lb);
      if (L < l) {
        S.insert({l - 1, L});
        count += (l - 1) - L + 1;
      }
      if (R > r) {
        S.insert({R, r + 1});
        count += R - (r + 1) + 1;
      }
    }

    cout << count << el;
  }

  return 0;
}
