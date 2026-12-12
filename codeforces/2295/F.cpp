// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n, m, s;
  cin >> n >> m >> s;
  s--;
  vc<vi> adj(n);
  vi H(n);
  FOR(i, n) cin >> H[i];
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  for (auto &v : adj)
    sort(all(v), [&](auto u, auto v) { return H[u] < H[v]; });

  deque<pi> Q;
  Q.emplace_back(s, 0);
  vi D(n, infty<ll>);
  D[s] = 0;
  vi vptr(n, 0);

  while (!Q.empty()) {
    auto [u, cost] = POP(Q);
    if (D[u] != cost)
      continue;
    for (auto v : adj[u]) {
      if (H[u] < H[v])
        continue;
      if (chmin(D[v], cost + 1))
        Q.emplace_back(v, cost + 1);
      while (vptr[v] < len(adj[v])) {
        ll k = adj[v][vptr[v]];
        if (H[k] - H[u] > H[u] - H[v])
          break;
        vptr[v]++;
        if (chmin(D[k], cost + 1))
          Q.emplace_back(k, cost + 1);
      }
    }
  }

  for (auto d : D) {
    if (d == infty<ll>)
      cout << -1 << " ";
    else
      cout << d << " ";
  }
  cout << el;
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
