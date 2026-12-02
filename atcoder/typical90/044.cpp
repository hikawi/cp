// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  deque<ll> A(n);
  FOR(i, n) cin >> A[i];

  FOR(q) {
    ll t, x, y;
    cin >> t >> x >> y;
    if (t == 1) {
      x--, y--;
      swap(A[x], A[y]);
    } else if (t == 2) {
      ll v = A.back();
      A.pop_back();
      A.push_front(v);
    } else {
      x--;
      cout << A[x] << el;
    }
  }

  return 0;
}
