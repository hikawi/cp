// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "ds/unionfind.hpp"

bool cyclic(ll v, vi &path, vi &V, vc<vi> &adj) {
  if (path[v])
    return true;
  if (V[v])
    return false;
  V[v] = true;
  path[v] = true;
  for (auto u : adj[v])
    if (cyclic(u, path, V, adj))
      return true;
  path[v] = false;
  return false;
}

void solve() {
  ll n, m;
  cin >> n >> m;
  vc<vi> adj(2 * n);
  skr::unionfind U(n);
  FOR(m) {
    ll u, v, c;
    cin >> u >> v >> c;
    u--, v--, c--;
    U.merge(u, v);

    adj[(u * 2) + (1 - c)].push_back((v * 2) + c);
    adj[(v * 2) + (1 - c)].push_back((u * 2) + c);
  }

  auto groups = U.groups();
  ll ans = 0;
  vi path(2 * n, 0), V(2 * n, 0);

  for (auto &comp : groups) {
    int f = 0;
    for (ll u : comp) {
      if (!V[u * 2] && cyclic(u * 2, path, V, adj)) {
        f = 1;
        break;
      }
      if (!V[u * 2 + 1] && cyclic(u * 2 + 1, path, V, adj)) {
        f = 1;
        break;
      }
    }
    ans += f;
  }
  cout << ans << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  INT(t);
  FOR(t) solve();
  return 0;
}
