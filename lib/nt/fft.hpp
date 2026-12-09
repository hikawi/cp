#pragma once

#include "base.hpp"
#include "misc/bitset.hpp"

namespace skr {

// 虚数でFFTを計算する
template <typename T = double> void fft(vc<complex<T>> &V, bool inv = 0) {
  ll n = len(V);
  assert(popcnt(n) == 1);
  if (n == 1)
    return;

  ll b = topbit(n) - 1;
  vi rev(n);
  FOR(i, n) {
    rev[i] = (rev[i >> 1] >> 1) | ((i & 1) << b);
    if (i < rev[i])
      swap(V[i], V[rev[i]]);
  }

  auto pi = numbers::pi_v<T>;

  ll l = 2;
  while (l <= n) {
    auto angle = 2 * pi / l;
    if (inv)
      angle = -angle;

    complex<T> wn = complex<T>(cos(angle), sin(angle));
    for (ll i = 0; i < n; i += l) {
      complex<T> w(1, 0);
      FOR(k, l / 2) {
        auto u = V[i + k], v = w * V[i + k + l / 2];
        V[i + k] = u + v;
        V[i + k + l / 2] = u - v;
        w *= wn;
      }
    }
    l *= 2;
  }

  if (inv)
    for (auto &v : V)
      v /= n;
}

template <typename T = double> vi convolve(vc<complex<T>> A, vc<complex<T>> B) {
  if (A.empty() || B.empty())
    return {};
  int sz = len(A) + len(B) - 1;
  int N = 1;
  while (N < sz)
    N = N << 1;

  A.resize(N);
  B.resize(N);
  fft(A, 0);
  fft(B, 0);
  FOR(i, N) A[i] *= B[i];
  fft(A, 1);

  vi res(sz);
  FOR(i, sz) res[i] = llround(A[i].real());
  return res;
}

} // namespace skr
