// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/unionfind"
#include "ds/unionfind.hpp"

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  skr::unionfind uf(n);
  FOR(q) {
    ll t, u, v;
    cin >> t >> u >> v;
    if (!t)
      uf.merge(u, v);
    else
      cout << ll(uf.same(u, v)) << el;
  }

  return 0;
}
