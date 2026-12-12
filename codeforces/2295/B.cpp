// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

void solve() {
  INT(n);
  VEC(ll, P, n);

  ll cur = 0, ans = 0;
  pq_max<pi> PQ;
  FOR(i, n) {
    PQ.emplace(P[i], i);
  }

  while (!PQ.empty()) {
    auto [p, j] = POP(PQ);
    ans += abs(j - cur);
    cur = j;
  }
  cout << ans << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
