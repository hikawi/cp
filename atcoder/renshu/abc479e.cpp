// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "tree/tree.hpp"

vi dp, ans;

void dfs(ll v, ll p, ll acc, skr::graph<ll, false> &G) {
  ans[v] = dp[v] + acc;
  for (auto n : G[v])
    if (n.to != p)
      dfs(n.to, v, acc + dp[v], G);
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<pi> E;
  skr::graph G(n);
  FOR(i, n - 1) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    E.emplace_back(a, b);
    G.add(a, b, 1);
  }
  G.build();

  ll global = 0;
  dp.resize(n);
  ans.resize(n);
  skr::tree T(G);
  FOR(i, len(E)) {
    auto &[u, v] = E[i];
    ll c = i + 1;
    if (T.parent[u] == v) {
      // v is parent
      ll ru = T.sz[u], rv = n - ru;
      if (ru < rv) {
        dp[u] -= c;
        global += c;
      } else {
        dp[u] += c;
      }
    } else {
      // u is parent
      ll rv = T.sz[v], ru = n - rv;
      if (rv > ru) {
        dp[v] += c;
      } else {
        dp[v] -= c;
        global += c;
      }
    }
  }

  dfs(0, -1, 0, G);
  for (auto a : ans)
    cout << global + a << " ";
  cout << el;

  return 0;
}
