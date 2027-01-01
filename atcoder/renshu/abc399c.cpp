// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/unionfind.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  skr::unionfind dsu(n);
  ll ans = 0;
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    if (dsu.same(u, v)) {
      ans++;
      continue;
    }
    dsu.merge(u, v);
  }
  cout << ans << el;

  return 0;
}
