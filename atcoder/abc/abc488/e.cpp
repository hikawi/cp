// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/compress.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  VEC(ll, A, n);

  skr::coordcompress CC;
  for (auto a : A)
    CC.push(a);

  vi I(CC.size());
  FOR(i, CC.size()) {
  }

  return 0;
}
