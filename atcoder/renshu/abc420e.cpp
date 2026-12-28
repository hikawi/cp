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
  vc<uset<int>> B(n);
  skr::unionfind uf(n);

  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll u, v;
      cin >> u >> v;
      u--, v--;
      if (uf.same(u, v))
        continue;

      int lu = uf.leader(u), lv = uf.leader(v);
      uf.merge(u, v);
      int laft = uf.leader(u);

      if (len(B[lu]) < len(B[lv])) {
        for (auto k : B[lu])
          B[lv].insert(k);
        B[lu].clear();
        if (laft == lu)
          B[lu].swap(B[lv]);
      } else {
        for (auto k : B[lv])
          B[lu].insert(k);
        B[lv].clear();
        if (laft == lv)
          B[lu].swap(B[lv]);
      }
    } else if (t == 2) {
      ll u;
      cin >> u;
      u--;

      ll l = uf.leader(u);
      if (B[l].count(u))
        B[l].erase(u);
      else
        B[l].insert(u);
    } else {
      ll u;
      cin >> u;
      u--;

      ll l = uf.leader(u);
      if (len(B[l]) > 0)
        Yes;
      else
        No;
    }
  }

  return 0;
}
