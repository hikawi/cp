// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, h;
  cin >> n >> h;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;
  sort(all(A));

  auto [besta, bestb] = A.back();
  A.pop_back();
  sort(rall(A), [](pi a, pi b) { return a.second > b.second; });

  ll ans = 0;
  while (!A.empty()) {
    if (A.back().second > bestb) {
      ans++;
      h -= A.back().second;
      A.pop_back();
      if (h <= 0) {
        cout << ans << el;
        return 0;
      }
      if (h <= bestb) {
        cout << ans + 1 << el;
        return 0;
      }
    } else {
      break;
    }
  }

  while (!A.empty()) {
    if (A.back().second > besta) {
      ans++;
      h -= A.back().second;
      A.pop_back();
      if (h <= 0) {
        cout << ans << el;
        return 0;
      }
      if (h <= bestb) {
        cout << ans + 1 << el;
        return 0;
      }
    } else {
      break;
    }
  }

  ll swing = max((h - bestb + besta - 1) / besta, 0ll);
  ll ans1 = ans + swing + (h - swing * besta > 0);
  ll ans2 = ans + (h + besta - 1) / besta;
  cout << min(ans1, ans2) << el;

  return 0;
}
