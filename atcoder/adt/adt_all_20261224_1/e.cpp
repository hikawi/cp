// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll off = 0;
  deque<pi> Q;

  ll q;
  cin >> q;
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll l;
      cin >> l;
      if (Q.empty()) {
        Q.emplace_back(0, l);
      } else {
        Q.emplace_back(Q.back().first + Q.back().second, l);
      }
    } else if (t == 2) {
      off += Q.front().second;
      Q.pop_front();
    } else {
      ll k;
      cin >> k;
      cout << Q[k - 1].first - off << el;
    }
  }

  return 0;
}
