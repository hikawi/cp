// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "misc/compress.hpp"
#include "misc/modint.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint998244353;

  INT(n);
  VEC(ll, A, n);

  skr::coordcompress cc;
  for (auto a : A)
    cc.push(a);

  mint ans;
  skr::fenwicktree<mint> fw(cc.size() + 9);
  FOR(i, n) {
    ll rank = cc.id(A[i]);
    mint v = fw.sum(0, rank + 1) / 2;
    v *= mint(2).pow(i);
    ans += v;
    fw.add(rank, mint(2).pow(i).inv());
  }
  cout << ans << el;

  return 0;
}
