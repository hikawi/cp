// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<pi> A(n);
  ll mx = 0, my = 0;
  FOR(i, n) {
    cin >> A[i].first >> A[i].second;
    mx += A[i].first;
    my += A[i].second;
  }

  ll ans = infty<ll>;
  set<pi> candidates;

  vi dx(61), dy(61);
  iota(all(dx), -30);
  iota(all(dy), -30);

  FOR(i, len(dx)) {
    FOR(j, len(dy)) {
      candidates.emplace(mx / n + dx[i], my / n + dy[i]);
    }
  }

  auto check = [&](ll x, ll y) {
    ll tot = 0;
    for (auto [cx, cy] : A) {
      tot += abs(cx - x) + abs(cy - y);
    }
    chmin(ans, tot);
  };

  for (auto &[x, y] : candidates)
    check(x, y);
  cout << ans << el;

  return 0;
}
