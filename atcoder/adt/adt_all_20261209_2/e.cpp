// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  deque<pi> Q;
  ll q;
  cin >> q;
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll c, x;
      cin >> c >> x;
      if (!Q.empty() && Q.back().first == x)
        Q.back().second += c;
      else
        Q.emplace_back(x, c);
    } else {
      ll k;
      cin >> k;
      ll ans = 0;
      while (k > 0) {
        ll d = min(k, Q.front().second);
        ans += d * Q.front().first;
        k -= d;
        Q.front().second -= d;
        if (Q.front().second == 0)
          Q.pop_front();
      }
      cout << ans << el;
    }
  }

  return 0;
}
