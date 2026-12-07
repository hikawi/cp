// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/unionfind.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  skr::unionfind dsu(n);
  vc<vi> comps(n);
  FOR(i, n) comps[i].push_back(i);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll u, v;
      cin >> u >> v;
      u--, v--;
      if (dsu.same(u, v))
        continue;

      vi nx;
      for (auto w : comps[dsu.leader(u)])
        nx.push_back(w);
      comps[dsu.leader(u)].clear();
      for (auto w : comps[dsu.leader(v)])
        nx.push_back(w);
      comps[dsu.leader(v)].clear();
      dsu.merge(u, v);
      for (auto w : comps[dsu.leader(u)])
        nx.push_back(w);
      sort(rall(nx));
      nx.erase(unique(all(nx)), nx.end());
      if (len(nx) > 10)
        nx.resize(10);
      comps[dsu.leader(u)] = nx;
    } else {
      ll v, k;
      cin >> v >> k;
      v--;
      auto &c = comps[dsu.leader(v)];
      if (len(c) < k) {
        cout << -1 << el;
      } else {
        cout << c[k - 1] + 1 << el;
      }
    }
  }

  return 0;
}
