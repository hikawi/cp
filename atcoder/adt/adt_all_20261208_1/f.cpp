// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w, n;
  cin >> h >> w >> n;
  vi rows, cols;

  vc<pi> A(n); // (row, col) or (y, x)
  FOR(i, n) {
    cin >> A[i].first >> A[i].second;
    rows.push_back(A[i].first);
    cols.push_back(A[i].second);
  }
  UNIQUE(rows);
  UNIQUE(cols);

  for (auto [r, c] : A) {
    auto rlb = lower_bound(all(rows), r) - rows.begin();
    auto clb = lower_bound(all(cols), c) - cols.begin();
    cout << r - (r - 1 - rlb) << " " << c - (c - 1 - clb) << el;
  }

  return 0;
}
