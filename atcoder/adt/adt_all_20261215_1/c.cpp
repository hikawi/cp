// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vc<vi> adj(n);

  vi ind(n);
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    adj[a].push_back(b);
    ind[b]++;
  }

  vi ans;
  FOR(i, n) if (!ind[i]) ans.push_back(i);

  if (len(ans) == 1) {
    cout << ans.front() + 1 << el;
  } else {
    cout << -1 << el;
  }

  return 0;
}
