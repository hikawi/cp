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
  skr::unionfind uf(n);
  FOR(m) {
    ll x, y, z;
    cin >> x >> y >> z;
    uf.merge(x - 1, y - 1);
  }

  cout << len(uf.groups()) << el;

  return 0;
}
