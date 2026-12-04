// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, x, y;
  cin >> n >> x >> y;
  vi A(n), B(n);
  FOR(i, n) cin >> A[i] >> B[i];

  sort(all(A));
  sort(all(B));

  ll ans1 = 0;
  ll ans2 = 0;

  ll ca = 0, cb = 0;
  FOR(i, n) {
    ca += A[i];
    ans1 = i + 1;
    if (ca > x) {
      break;
    }
  }
  FOR(i, n) {
    cb += B[i];
    ans2 = i + 1;
    if (cb > y) {
      break;
    }
  }

  return 0;
}
