// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  vi A(n);
  vi P(n);
  FOR(i, n) {
    ll p1, p2, p3;
    cin >> p1 >> p2 >> p3;
    A[i] = p1 + p2 + p3;
    P[i] = p1 + p2 + p3;
  }
  sort(all(A));

  FOR(i, n) {
    auto lb = n - UB(A, P[i] + 300);
    if (lb < k)
      Yes;
    else
      No;
  }

  return 0;
}
