// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/convolution_mod"

#include "base.hpp"
#include "misc/modint.hpp"
#include "nt/ntt.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint998244353;

  ll n, m;
  cin >> n >> m;
  VEC(mint, A, n);
  VEC(mint, B, m);

  auto res = skr::convolve(A, B);
  for (auto v : res)
    cout << v << " ";
  cout << el;

  return 0;
}
