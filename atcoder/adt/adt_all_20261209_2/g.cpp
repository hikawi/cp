// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll m;
  cin >> m;
  vc<vi> adj(9);
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  string s(8, ' ');
  FOR(i, 8) {
    ll p;
    cin >> p;
    p--;
    s[i] = '0' + p;
  }

  umap<string, ll> D;
  D[s] = 0;
  deque<string> Q;
  Q.push_back(s);
  while (!Q.empty()) {
    auto cur = POP(Q);
    if (cur == "01234567")
      break;
    vi I(9, -1);
    FOR(i, 8) I[cur[i] - '0'] = i;

    ll u = find(all(I), -1) - I.begin();
    ll cost = D[cur];
    for (auto v : adj[u]) {
      auto c = cur[I[v]];
      cur[I[v]] = u + '0';
      if (D.find(cur) == D.end()) {
        D[cur] = cost + 1;
        Q.push_back(cur);
      }
      cur[I[v]] = c;
    }
  }

  if (D.find("01234567") == D.end())
    cout << -1 << el;
  else
    cout << D["01234567"] << el;

  return 0;
}
