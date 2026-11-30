#pragma once

#include "base.hpp"

template <typename T> T floordiv(T x, T y /* y > 0 */) {
  return x / y - (x % y < 0);
}
template <typename T> T ceildiv(T x, T y /* y > 0 */) {
  return (x / y) + (x % y > 0);
}
template <typename T> T euclidmod(T x, T y /* y > 0 */) {
  T r = x % y;
  return (r < 0 ? r + y : r);
}
template <typename T> pair<T, T> divmod(T x, T y /* y > 0 */) {
  T q = x / y, r = x % y;
  if (r < 0)
    --q, r += y;
  return {q, r};
}
constexpr ll powmod(ll x, ll n, ll m) {
  ll res = 1;
  x = euclidmod(x, m);
  while (n) {
    if (n & 1)
      res = (i128)res * x % m;
    x = (i128)x * x % m;
    n >>= 1;
  }
  return res;
}
