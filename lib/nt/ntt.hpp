#pragma once

#include "misc/bitset.hpp"
#include "misc/modint.hpp"

namespace skr {

// MintでFFT
template <ll Mod = 998244353, ll G = 3> void ntt(vc<mint<Mod>> &V, bool inv = 0) {
  ll n = len(V);
  assert(popcnt(n) == 1);
  if (n == 1)
    return;

  vi rev(n);
  FOR(i, n) {
    rev[i] = (rev[i >> 1] >> 1) | ((i & 1) << (topbit(n) - 1));
    if (i < rev[i])
      swap(V[i], V[rev[i]]);
  }

  ll l = 2;
  while (l <= n) {
    auto wn = mint<Mod>(G).pow((Mod - 1) / l);
    if (inv)
      wn = wn.inv();
    for (ll i = 0; i < n; i += l) {
      auto w = mint<Mod>(1);
      FOR(k, l / 2) {
        auto u = V[i + k], v = w * V[i + k + l / 2];
        V[i + k] = u + v;
        V[i + k + l / 2] = u - v;
        w *= wn;
      }
    }
    l *= 2;
  }

  auto ninv = mint<Mod>(n).inv(); // n^-1
  if (inv)
    for (auto &a : V)
      a *= ninv;
}

template <ll Mod = 998244353, ll G = 3> vc<mint<Mod>> convolve(vc<mint<Mod>> A, vc<mint<Mod>> B) {
  if (A.empty() || B.empty())
    return {};
  int sz = len(A) + len(B) - 1;
  int n = 1;
  while (n < sz)
    n = n << 1;

  A.resize(n);
  B.resize(n);
  ntt<Mod, G>(A, 0);
  ntt<Mod, G>(B, 0);
  FOR(i, n) A[i] *= B[i];
  ntt<Mod, G>(A, 1);

  vc<mint<Mod>> res(sz);
  FOR(i, sz) res[i] = A[i].val();
  return res;
}

} // namespace skr
