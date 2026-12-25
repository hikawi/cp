// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  skr::fenwicktree<double> fw(105);

  vc<pi> LR(n);
  double prod = 1;
  FOR(i, n) {
    cin >> LR[i].first >> LR[i].second;
    prod *= (LR[i].second - LR[i].first + 1);
  }

  double ans = 0;
  FOR(i, n) {
    auto [l, r] = LR[i];
    double inst = prod / (r - l + 1);
    dbg(l, r, inst);
    FOR(k, l, r + 1) {
      ans += fw.sum(k + 1, 105);
      fw.add(k, 1);
    }
  }

  dbg(ans);
  cout << (ans / prod) << el;

  return 0;
}
