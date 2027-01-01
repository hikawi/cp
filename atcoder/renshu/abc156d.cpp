// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint1000000007;

  mint n, a, b;
  cin >> n >> a >> b;

  vc<mint> comb(2e5 + 9, 0);
  comb[0] = 1;
  FOR(i, 1, 2e5 + 8) {
    mint v = comb[i - 1];
    v *= (n - i + 1);
    v /= i;
    comb[i] = v;
  }

  mint ans = mint(2).pow(n.val()) - 1;
  cout << (ans - comb[a.val()] - comb[b.val()]) << el;

  return 0;
}
