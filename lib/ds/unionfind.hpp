#pragma once
#include "base.hpp"

namespace skr {

// DSU
struct unionfind {
  unionfind(ll n) : n(n) {
    leaders.resize(n, -1);
  }
  ll leader(ll v) {
    assert(v >= 0 && v < n);
    if (leaders[v] == -1)
      return v;
    leaders[v] = leader(leaders[v]);
    return leaders[v];
  }
  void merge(ll u, ll v) {
    assert(v >= 0 && v < n);
    assert(u >= 0 && u < n);
    u = leader(u), v = leader(v);
    if (u == v)
      return;
    leaders[u] = v;
  }
  bool same(ll u, ll v) {
    assert(v >= 0 && v < n);
    assert(u >= 0 && u < n);
    return leader(u) == leader(v);
  }

private:
  ll n;
  vi leaders;
};

} // namespace skr
