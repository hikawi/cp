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
  FOR(q) {
    ll t, u, v;
    cin >> t >> u >> v;
    if (!t)
      dsu.merge(u, v);
    else
      cout << int(dsu.same(u, v)) << el;
  }

  return 0;
}
