// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"
#include "nt/ntt.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint998244353;

  constexpr ll U = 3, C = 3;
  ll n;
  cin >> n;
  string s, t;
  cin >> s >> t;

  umap<char, ll> M;
  M['R'] = 0;
  M['G'] = 1;
  M['B'] = 2;

  vi A(n), B(n);
  FOR(i, n) {
    A[i] = M[s[i]];
    B[i] = M[t[i]];
  }

  auto check = [&](ll x, ll y) {
    if (x == y)
      return x;
    return C - (x + y);
  };

  int need = 2 * n - 1;
  int sz = 1;
  while (sz < need)
    sz <<= 1;

  vc<vc<mint>> IA(U, vc<mint>(n)), IBrev(U, vc<mint>(n));
  FOR(i, U) {
    FOR(j, n) {
      if (A[j] == i)
        IA[i][j] = 1;
      if (B[j] == i)
        IBrev[i][j] = 1;
    }
    reverse(all(IBrev[i]));
    IA[i].resize(sz);
    IBrev[i].resize(sz);
    skr::ntt(IA[i]);
    skr::ntt(IBrev[i]);
  }

  vc<vc<mint>> F(U, vc<mint>(sz));
  FOR(x, U) FOR(y, U) {
    ll v = check(x, y);
    FOR(k, sz) F[v][k] += IA[x][k] * IBrev[y][k];
  }

  FOR(i, U) skr::ntt(F[i], 1); // INTT
  ll ans = 0;
  FOR(i, 2 * n - 1) {
    ll l = i < n ? i + 1 : 2 * n - 1 - i;
    int f = 0;
    FOR(v, U) {
      if (F[v][i].val() == l)
        f = 1;
    }
    ans += f;
  }
  cout << ans << el;

  return 0;
}
