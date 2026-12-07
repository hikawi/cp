// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint1000000007;

  ll n, k;
  cin >> n >> k;

  auto perm = [&](ll n, ll k) -> mint {
    if (k > n)
      return 0;
    if (k == 0)
      return 1;
    else if (k == 1)
      return n;
    else if (k == 2)
      return mint(n) * (n - 1);
    else if (k == 3)
      return mint(n) * (n - 1) * (n - 2);
    return 0;
  };

  if (n <= 3) {
    // kPn
    cout << perm(k, n) << el;
    return 0;
  }

  mint s = perm(k, 3);
  mint v = mint(k - 2).pow(n - 3);
  cout << s * v << el;

  return 0;
}
