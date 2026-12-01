#pragma once
#include "base.hpp"
#include "misc/bitset.hpp"

namespace skr {

// 静的なスパーステーブル
template <typename S, auto Merge>
  requires requires(S a, S b) {
    { Merge(a, b) } -> convertible_to<S>;
  }
struct sparsetable {
  sparsetable(const vc<S> &seed) {
    assert(len(seed) > 0);
    n = len(seed);
    __build(seed);
  }
  S query(ll l, ll r) {
    assert(l >= 0 && l < r && r <= n);
    ll tb = topbit(r - l);
    return Merge(table[tb][l], table[tb][r - (1ll << tb)]);
  }

private:
  ll n;
  vc<vc<S>> table;

  void __build(const vc<S> &seed) {
    table.resize(topbit(n) + 1, vc<S>(n));
    table[0] = seed;
    FOR(i, 1, len(table)) {
      ll step = 1ll << i;
      FOR(j, n - (1ll << i) + 1) table[i][j] = Merge(table[i - 1][j], table[i - 1][j + (step >> 1)]);
    }
  }
};

} // namespace skr
