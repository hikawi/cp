// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

struct pathinfo {
  ll ficost = infty<ll>;
  ll fiori = -1;
  ll secost = infty<ll>;
  ll seori = -1;
};

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::graph<int, false> G(n);
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    G.add(u, v, 1);
  }
  G.build();
  string s;
  cin >> s;

  deque<tii> Q; // (cost, cur, origin)
  vc<pathinfo> dist(n);
  FOR(i, n) {
    if (s[i] == 'S') {
      Q.emplace_back(0, i, i);
      dist[i].ficost = 0;
      dist[i].fiori = i;
    }
  }

  while (!Q.empty()) {
    auto [cost, u, origin] = POP(Q);
    for (auto e : G[u]) {
      ll alt = cost + e.cost;
      if (alt < dist[e.to].ficost) {
        if (origin == dist[e.to].fiori) {
          dist[e.to].ficost = alt;
        } else {
          dist[e.to].secost = dist[e.to].ficost;
          dist[e.to].seori = dist[e.to].fiori;
          dist[e.to].ficost = alt;
          dist[e.to].fiori = origin;
        }
        Q.emplace_back(alt, e.to, origin);
        continue;
      }
      if (alt < dist[e.to].secost && dist[e.to].fiori != origin) {
        dist[e.to].secost = alt;
        dist[e.to].seori = origin;
        Q.emplace_back(alt, e.to, origin);
        continue;
      }
    }
  }

  FOR(i, n) {
    if (s[i] == 'S')
      continue;
    auto p = dist[i];
    cout << p.ficost + p.secost << el;
  }

  return 0;
}
