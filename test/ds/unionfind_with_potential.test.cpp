// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/unionfind_with_potential"

#include "base.hpp"
#include "ds/potentialunionfind.hpp"
#include "misc/modint.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint998244353;

  ll n, q;
  cin >> n >> q;
  skr::potentialunionfind<mint> dsu(n);
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 0) {
      ll u, v, x;
      cin >> u >> v >> x;
      cout << int(dsu.merge(v, u, x)) << el;
    } else {
      ll u, v;
      cin >> u >> v;
      if (!dsu.same(u, v))
        cout << -1 << el;
      else
        cout << dsu.diff(v, u) << el;
    }
  }

  return 0;
}
