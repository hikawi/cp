// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/bitset.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, y;
  cin >> n >> m >> y;
  VEC(ll, P, 8);
  vc<vc<pi>> adj(n);
  FOR(m) {
    ll u, v, c;
    cin >> u >> v >> c;
    u--, v--, c--;
    adj[u].emplace_back(v, c);
    adj[v].emplace_back(u, c);
  }

  ll ans = infty<ll>;
  FOR(i, 1ll << 8) {
    ll gokei = 0;
    FOR(j, 8) if (has_kth_bit(i, j)) gokei += P[j];
    if (gokei > y)
      continue;

    deque<pi> Q;
    Q.push_back({0, 0});
    vi D(n, infty<ll>);
    D[0] = 0;
    while (!Q.empty()) {
      auto [u, cost] = Q.front();
      Q.pop_front();
      if (D[u] != cost)
        continue;
      for (auto &[v, c] : adj[u]) {
        if (!has_kth_bit(i, c) || D[v] < cost + 1)
          continue;
        D[v] = cost + 1;
        Q.emplace_back(v, cost + 1);
      }
    }
    chmin(ans, D[n - 1]);
  }

  if (ans == infty<ll>)
    cout << -1 << el;
  else
    cout << ans << el;

  return 0;
}
