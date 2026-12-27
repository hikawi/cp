// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, k;
  cin >> n >> m >> k;
  vc<vi> adj(n);
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  vc<int> D(n, -1);
  pq_max<pi> Q; // (hp, u)
  FOR(k) {
    ll p, h;
    cin >> p >> h;
    p--;
    D[p] = h;
    Q.emplace(h, p);
  }

  while (!Q.empty()) {
    auto [hp, u] = POP(Q);
    if (D[u] != hp || hp <= 0)
      continue;
    for (auto v : adj[u]) {
      if (D[v] == -1 || D[v] < hp - 1) {
        D[v] = hp - 1;
        Q.emplace(hp - 1, v);
      }
    }
  }

  vc<int> ans;
  FOR(i, n) if (D[i] != -1) ans.push_back(i);

  cout << len(ans) << el;
  for (auto a : ans)
    cout << a + 1 << " ";
  cout << el;

  return 0;
}
