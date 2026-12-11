// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll q;
  cin >> q;
  queue<ll> Q;
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll x;
      cin >> x;
      Q.push(x);
    } else {
      cout << Q.front() << el;
      Q.pop();
    }
  }

  return 0;
}
