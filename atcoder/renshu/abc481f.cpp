// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

ll mod = 998244353;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vc<vc<pi>> adj(n);
  FOR(m) {
    ll a, b, c;
    cin >> a >> b >> c;
    a--, b--;
    adj[a].emplace_back(b, c);
  }

  vi ans(n, -1);
  pq_min<tuple<ll, ll, ll, ll>> PQ; // (rank, last, node, modint)
  vc<pi> D(n, {infty<ll>, infty<ll>});
  D[0] = {0, 0};
  PQ.push({0, 0, 0, 0});

  while (!PQ.empty()) {
    auto [r, l, u, mint] = POP(PQ);
    if (D[u] != mp(r, l))
      continue;
    ans[u] = mint;
    for (auto [v, w] : adj[u]) {
      if (ans[v] != -1)
        continue;
      auto &a = D[v];
      auto nmint = (mint * 10 + w) % mod;
      if (r + 1 < a.first) {
        D[v] = {r + 1, w};
        PQ.push({r + 1, w, v, nmint});
        continue;
      }
      if (r + 1 == a.first && w < a.second) {
        D[v] = {r + 1, w};
        PQ.push({r + 1, w, v, nmint});
        continue;
      }
    }
  }

  FOR(i, 1, n) cout << ans[i] << el;

  return 0;
}
