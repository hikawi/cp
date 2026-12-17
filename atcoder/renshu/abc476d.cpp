// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, k;
  cin >> n >> m >> k;
  ll x, y;
  cin >> x >> y;
  VEC(ll, A, n);
  VEC(ll, B, m);

  pq_min<pi> PQB;
  for (auto b : B)
    PQB.emplace((b + k - 1) / k, b);

  ll ans = 0;
  while (!PQB.empty()) {
    auto [cost, actual] = POP(PQB);
    if (y >= cost) {
      y -= cost;
      x += cost * k - actual;
      ans++;
    }
  }

  x += y * k;
  y = 0;
  sort(all(A));
  for (auto a : A) {
    if (x >= a) {
      x -= a;
      ans++;
    }
  }

  dbg(x, y, ans);
  cout << ans << el;

  return 0;
}
