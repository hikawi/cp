// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  VEC(ll, A, n);

  ll ans = 0, active = 0;
  deque<pi> quit;
  FOR(i, n) {
    while (!quit.empty() && quit.front().first <= i) {
      active -= quit.front().second;
      quit.pop_front();
    }
    while (active > A[i]) {
      ll o = quit.empty() ? infty<ll> : quit.front().second;
      ll d = active - A[i];
      ll md = min(o, d);
      active -= md;
      if (!quit.empty()) {
        quit.front().second -= md;
        if (quit.front().second == 0)
          quit.pop_front();
      }
    }
    if (active < A[i]) {
      ll d = A[i] - active;
      ans += d;
      active += d;
      quit.emplace_back(i + k, d);
    }
  }

  cout << ans << el;

  return 0;
}
