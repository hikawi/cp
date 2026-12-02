#pragma once
#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/scc.hpp"

namespace skr {

// 2-SAT
template <typename T = ll> struct twosat {
  twosat(ll n) : n(n), G(2 * n) {
  }
  void imply(ll i, bool f, ll j, bool g) {
    addor(i, !f, j, g);
  }
  void set(ll i, bool f) {
    addor(i, f, i, f);
  }
  void addxor(ll i, ll j) {
    addor(i, 1, j, 1);
    addor(i, 0, j, 0);
  }
  void addor(ll i, bool f, ll j, bool g) {
    assert(i >= 0 && i < n && j >= 0 && j < n);
    G.add(__var(i, !f), __var(j, g), 1);
    G.add(__var(j, !g), __var(i, f), 1);
  }
  pair<bool, vc<bool>> satisfies() {
    G.build();
    scc cc(G);
    vc<bool> ans(n);
    FOR(i, n) {
      if (cc.comp[2 * i] == cc.comp[2 * i + 1])
        return {false, {}};
      ans[i] = (cc.comp[2 * i] > cc.comp[2 * i + 1]);
    }
    return {true, ans};
  }

private:
  ll n;
  graph<T, true> G;

  ll __var(ll i, bool val) {
    return 2 * i + !val;
  }
};

} // namespace skr
