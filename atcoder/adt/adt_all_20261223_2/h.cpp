// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vc<vc<pi>> adj(n);
  FOR(m) {
    ll u, v, c;
    cin >> u >> v >> c;
    u--, v--;
    adj[u].emplace_back(v, c);
  }

  struct best {
    ll d1 = infty<ll>, c1 = -1;
    ll d2 = infty<ll>, c2 = -2;
  };

  vc<best> D(n);
  deque<tii> Q; // (node, lastcolor, cost)
  Q.emplace_back(0, -1, 0);
  D[0].d1 = D[0].d2 = 0;
  while (!Q.empty()) {
    auto [u, lc, cost] = POP(Q);
    for (auto &[v, c] : adj[u]) {
      if (c == lc)
        continue;
      ll alt = cost + 1;
      if (alt < D[v].d1) {
        if (D[v].c1 != D[v].c2) {
          D[v].c2 = D[v].c1;
          D[v].d2 = D[v].d1;
        }
        D[v].d1 = alt;
        D[v].c1 = c;
        Q.emplace_back(v, c, alt);
        continue;
      }
      if (alt < D[v].d2 && c != D[v].c1) {
        D[v].c2 = c;
        D[v].d2 = alt;
        Q.emplace_back(v, c, alt);
        continue;
      }
    }
  }

  if (D[n - 1].d1 == infty<ll>)
    cout << -1 << el;
  else
    cout << D[n - 1].d1 << el;

  return 0;
}
