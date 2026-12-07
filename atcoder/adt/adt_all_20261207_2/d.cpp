// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<vi> adj(n + 1);

  FOR(i, 1, n + 1) {
    ll k;
    cin >> k;
    FOR(k) {
      ll a;
      cin >> a;
      adj[a].push_back(i);
    }
  }

  FOR(i, 1, n + 1) {
    cout << len(adj[i]) << " ";
    for (auto a : adj[i])
      cout << a << " ";
    cout << el;
  }

  return 0;
}
