// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"
#include "nt/ntt.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint<2281701377>;

  ll n, m;
  cin >> n >> m;
  VEC(mint, A, n);
  VEC(mint, B, m);
  reverse(all(B));

  auto res = skr::convolve<2281701377, 3>(A, B);
  for (auto v : res)
    cout << v << " ";
  cout << el;

  return 0;
}
