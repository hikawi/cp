#pragma once
#include "base.hpp"

namespace skr {

// DSU
struct unionfind {
  unionfind(ll n) : n(n) {
    leaders.resize(n);
    iota(all(leaders), 0);
  }
  ll leader(ll v) {
    assert(v >= 0 && v < n);
    if (leaders[v] == v)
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
  vc<vi> groups() {
    umap<ll, vi> mp;
    FOR(i, n) mp[leader(i)].push_back(i);
    vc<vi> groups;
    for (auto &[root, mems] : mp)
      groups.push_back(std::move(mems));
    return groups;
  }

private:
  ll n;
  vi leaders;
};

} // namespace skr
