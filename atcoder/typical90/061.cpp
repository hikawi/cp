// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  deque<ll> Q;
  ll q;
  cin >> q;
  FOR(q) {
    ll t, x;
    cin >> t >> x;
    if (t == 1) {
      Q.push_front(x);
    } else if (t == 2) {
      Q.push_back(x);
    } else {
      cout << Q[x - 1] << el;
    }
  }

  return 0;
}
