// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  vi R(n), Y(n);
  FOR(q) {
    ll t, x;
    cin >> t >> x;
    x--;
    if (t == 1) {
      Y[x]++;
    } else if (t == 2) {
      R[x]++;
    } else {
      if (Y[x] >= 2 || R[x] >= 1)
        Yes;
      else
        No;
    }
  }

  return 0;
}
