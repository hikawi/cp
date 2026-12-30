// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint1000000007;

  ll n;
  cin >> n;
  VEC(mint, A, n);

  auto As = cumsum<mint>(A, 0);
  mint ans;
  FOR(i, n - 1) {
    ans += A[i] * (As.back() - As[i]);
  }
  cout << ans << el;

  return 0;
}
