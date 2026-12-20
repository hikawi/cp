// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint998244353;

  ll n;
  cin >> n;
  VEC(mint, A, n);
  auto P = cumsum<mint>(A);
  auto Q = cumsum<mint>(P, 0);

  mint nom, den = 1;
  FOR(l, 1, n + 1) den *= l;
  FOR(l, 1, n + 1) {
    mint p = (Q[n] - Q[l - 1]) - Q[n - l];
    nom += p * (den / l);
  }

  cout << nom / den << el;
  cerr << nom << "/" << den << el;

  return 0;
}
