// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "misc/debug.hpp"
#include "tree/lcarmq.hpp"
#include "tree/tree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  skr::graph graph(n);
  graph.readunweighted(n - 1);
  graph.build();

  skr::tree T(graph);
  skr::lcarmq lcarmq(T);

  ll q;
  cin >> q;
  FOR(q) {
    ll k;
    cin >> k;
    vi V(k);
    FOR(i, k) {
      cin >> V[i];
      V[i]--;
    }

    if (k == n) {
      cout << n - 1 << el;
      continue;
    }

    ll root = V[0], furthest = V[0], dist = 0;
    FOR(i, 1, k) {
      if (chmax(dist, lcarmq.dist(root, V[i])))
        furthest = V[i];
    }
    root = furthest;
    dist = 0;
    FOR(i, k) {
      if (chmax(dist, lcarmq.dist(root, V[i]))) {
        furthest = V[i];
      }
    }
    if (k == n)
      chmax(dist, n - 1);

    ll diameter = dist;
    dbg(root, furthest, diameter);

    uset<ll> ng;
    FOR(i, k) ng.insert(V[i]);

    for (auto v : ng) {
      ll one = lcarmq.lca(v, root);
      ll two = lcarmq.lca(v, furthest);
      diameter += min(lcarmq.dist(one, v), lcarmq.dist(two, v));
    }

    cout << diameter << el;
  }

  return 0;
}
