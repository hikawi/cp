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

  vc<skr::fenwicktree<double>> fw(n, skr::fenwicktree<double>(105));

  vc<double> D(n), SD(n);
  vc<pi> LR(n);
  FOR(i, n) {
    cin >> LR[i].first >> LR[i].second;
    D[i] = (LR[i].second - LR[i].first + 1);
  }
  SD.back() = D.back();
  FOR_R(i, n - 1) SD[i] = SD[i + 1] * D[i];
  SD.push_back(1);

  dbg(D);
  dbg(SD);

  double no = 0;
  FOR(i, n) {
    auto [l, r] = LR[i];
    dbg(l, r);
    double p = 1.0 / (r - l + 1);
    FOR(k, l, r + 1) {
      double t = 0;
      FOR(j, i) if (!t) t = fw[j].sum(k + 1, 105);
      dbg(k, t);
      fw[i].add(k, p);
      no += t;
    }
  }

  cout << no / n << el;

  return 0;
}
