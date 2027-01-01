// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/unionfind.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  skr::unionfind uf(2 * n);

  ll ans = 0;
  vi sz(n);
  bool valid = 1;
  FOR(q) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    if (!valid) {
      cout << -1 << el;
      continue;
    }
    if (uf.same(u, v)) {
      valid = 0;
      cout << -1 << el;
      continue;
    }

    ans -= sz[uf.leader(u)];
    ans -= sz[uf.leader(v)];
    uf.merge(u, v + n);
    uf.merge(v, u + n);
    sz[uf.leader(u)] = uf.size(u) / 2;
    ans += sz[uf.leader(u)];
    cout << ans << el;
    dbg(sz);
  }

  return 0;
}
