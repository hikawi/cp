// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  VEC(ll, P, n);
  skr::graph<ll, true> G(n);

  vi ind(n);
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    G.add(a, b, 1);
    ind[b]++;
  }
  G.build();

  vi V(n), start;
  FOR(i, n) if (!ind[i]) start.push_back(i);

  ll ans = 0;
  for (auto s : start) {
    ll diff = 0;
    vi VD(n);
    auto dfs = [&](auto &&f, ll v) {
      if (VD[v])
        return;
      VD[v] = 1;
      diff += P[v];
      for (auto &e : G[v]) {
        f(f, e.to);
      }
    };
    dfs(dfs, s);

    if (diff > 0) {
      ans += diff;
      FOR(i, n) V[i] = max(V[i], VD[i]);
    }
  }

  cout << ans << el;

  return 0;
}
