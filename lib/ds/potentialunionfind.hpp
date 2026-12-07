#pragma once

#include "base.hpp"

namespace skr {

// Unionfind with Potential
template <typename T = ll> struct potentialunionfind {
  potentialunionfind(ll n) : n(n), leaders(n), pot(n, T{}) {
    iota(all(leaders), 0);
  }
  ll leader(ll v) {
    assert(v >= 0 && v < n);
    if (leaders[v] == v)
      return v;
    ll p = leaders[v];
    ll r = leader(p);
    pot[v] += pot[p];
    return leaders[v] = r;
  }
  T potential(ll v) {
    leader(v);
    return pot[v];
  }
  T diff(ll u, ll v) {
    assert(v >= 0 && v < n);
    assert(u >= 0 && u < n);
    assert(same(u, v));
    return potential(v) - potential(u);
  }
  bool merge(ll u, ll v, T w) {
    assert(v >= 0 && v < n);
    assert(u >= 0 && u < n);
    if (same(u, v))
      return potential(v) - potential(u) == w;
    w += potential(u) - potential(v);
    u = leader(u), v = leader(v);
    leaders[u] = v;
    pot[u] = -w;
    return true;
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
  vc<T> pot; // pot[v] = val[v] - val[leaders[v]]
};

} // namespace skr
