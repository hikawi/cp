#pragma once
#include "base.hpp"

namespace skr {

// BIT
// この木には普通の演算にしますから、他のマージ操作であればセグ木
template <typename S = ll>
  requires requires(S a, S b) {
    { a + b } -> convertible_to<S>;
    { a - b } -> convertible_to<S>;
  }
struct fenwicktree {
  fenwicktree(ll n) : n(n), T(n + 1, 0) {
  }
  void add(ll p, S v) {
    assert(0 <= p && p < n);
    for (ll i = p + 1; i <= n; i += i & -i)
      T[i] += v;
  }
  S sum(ll r) {
    assert(r >= 0 && r <= n);
    S s = 0;
    for (ll i = r; i > 0; i -= i & -i)
      s += T[i];
    return s;
  }
  S sum(ll l, ll r) {
    assert(0 <= l && l <= r && r <= n);
    return sum(r) - sum(l);
  }

private:
  ll n;
  vc<S> T;
};

} // namespace skr
