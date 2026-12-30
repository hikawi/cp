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

  ll n, k;
  cin >> n >> k;
  VEC(mint, A, n);
  vc<mint> A2(n);
  FOR(i, n) A2[i] = A[i] * A[i];

  vc<mint> fact(n + 1);
  fact[0] = 1;
  FOR(i, 1, n + 1) fact[i] = fact[i - 1] * i;

  auto comb = [&](ll n, ll k) {
    if (k < 0 || k > n)
      return mint{};
    if (k == 0 || n == k)
      return mint{1};

    // n! / k!(n-k!)
    mint nom = fact[n];
    mint den = fact[k] * fact[n - k];
    return nom / den;
  };

  vc<mint> P = cumsum<mint>(A, 0);
  vc<mint> P2 = cumsum<mint>(A2, 0);

  mint ans;
  FOR(i, n) {
    if (i + k - 1 >= n)
      continue;

    mint sc = comb(n - 1 - i, k - 1);
    mint ss = comb(n - 2 - i, k - 2) * (P.back() - P[i]);

    cerr << i << ",sc=" << sc << ",ss" << ss << el;

    ans += sc * A2[i];
    ans += 2 * A[i] * ss;
    ans += P2.back() - P2[i];
  }
  cout << ans << el;

  return 0;
}
