// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n, m;
  cin >> n >> m;
  VEC(ll, A, n);
  ll mx = MAX(A);
  vc<vi> adj(n);
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  vi dp(n, infty<ll>);
  pq_min<pi> PQ;
  auto upd = [&](ll u, ll d) {
    if (chmin(dp[u], d))
      PQ.emplace(d, u);
  };

  FOR(i, n) if (A[i] == mx) upd(i, 0);

  while (!PQ.empty()) {
    auto [d, u] = POP(PQ);
    for (auto v : adj[u]) {
      if (A[u] <= A[v])
        upd(v, d + 1);
      else {
        if (A[v] + d <= A[u])
          upd(v, d + 1);
        else
          upd(v, mx - A[v]);
      }
    }
  }

  cout << MAX(dp) << el;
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
