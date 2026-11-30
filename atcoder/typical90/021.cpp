// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"

using G = vc<uset<ll>>;

vi S;

void commondfs(G &g, ll v, vi &V) {
  V[v] = 1;
  for (auto u : g[v])
    if (!V[u])
      commondfs(g, u, V);
  S.push_back(v);
}

G transpose(G &g) {
  G t(len(g));
  FOR(i, 1, len(g)) for (auto u : g[i]) t[u].insert(i);
  return t;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  G adj(n + 1);
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    adj[u].insert(v);
  }

  vi V(n + 1);
  FOR(i, 1, n + 1) if (!V[i]) commondfs(adj, i, V);
  fill(all(V), 0);

  vi order = S;
  G tp = transpose(adj);

  ll ans = 0;
  while (len(order) > 0) {
    ll v = order.back();
    order.pop_back();
    if (V[v])
      continue;

    S.clear();
    commondfs(tp, v, V);
    if (len(S) >= 2) {
      ll k = len(S);
      ans += (k * (k - 1)) / 2;
    }
  }
  cout << ans << el;

  return 0;
}
