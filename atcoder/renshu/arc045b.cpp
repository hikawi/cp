// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  auto op = [&](ll a, ll b) { return min(a, b); };
  auto e = [&]() { return infty<ll>; };

  ll n, m;
  cin >> n >> m;
  vi seed(n);
  vc<pi> P;
  FOR(m) {
    ll s, t;
    cin >> s >> t;
    seed[s - 1]++;
    if (t < n)
      seed[t]--;
    P.emplace_back(s, t);
  }
  FOR(i, 1, n) seed[i] += seed[i - 1];
  skr::segtree<ll, op, e> seg(seed);
  vi ans;
  FOR(i, m) {
    auto [s, t] = P[i];
    auto mn = seg.prod(s - 1, t);
    if (mn > 1)
      ans.push_back(i + 1);
  }

  cout << len(ans) << el;
  for (auto a : ans)
    cout << a << el;

  return 0;
}
