// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll id = 0;
  ll n, k;
  cin >> n >> k;
  pq_max<pi> PQ;
  FOR(n) {
    ll a, b;
    cin >> a >> b;
    PQ.emplace(b, id++);
    PQ.emplace(a - b, id++);
  }

  ll ans = 0;
  FOR(k) {
    if (PQ.empty())
      break;
    auto [v, id] = PQ.top();
    PQ.pop();
    ans += v;
  }
  cout << ans << el;

  return 0;
}
