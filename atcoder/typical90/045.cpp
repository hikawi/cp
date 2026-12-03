// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;

  vi order(n - k);
  order.resize(n, 1);

  auto dist = [&](ll i, ll j) {
    auto a = A[i], b = A[j];
    auto a2 = b.first - a.first;
    auto b2 = b.second - a.second;
    return a2 * a2 + b2 * b2;
  };

  auto distamongst = [&](vi &g) {
    ll d = 0;
    FOR(i, len(g)) {
      FOR(j, i + 1, len(g)) {
        chmax(d, dist(g[i], g[j]));
      }
    }
    return d;
  };

  ll ans = infty<ll>;

  do {
    vc<vi> groups(k);
    ll id = 0;
    FOR(i, n) if (order[i]) groups[id++].push_back(i);

    FOR(i, n) {
      if (order[i])
        continue;

      ll gid = 0, gdist = infty<ll>;
      FOR(j, k) {
        vi &g = groups[j];
        ll curdist = 0;
        for (auto v : g)
          chmax(curdist, dist(i, v));
        if (chmin(gdist, curdist))
          gid = j;
      }
      groups[gid].push_back(i);
    }

    ll curans = 0;
    for (auto &g : groups)
      chmax(curans, distamongst(g));
    chmin(ans, curans);
  } while (next_permutation(all(order)));

  cout << ans << el;

  return 0;
}
