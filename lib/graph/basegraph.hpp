#pragma once
#include "base.hpp"

namespace skr {

// グラフにおける辺
template <typename T = ll> struct edge {
  int from;
  int to;
  T cost;
  int id;
};

// 普通のグラフ
template <typename T = ll, bool directed = false> struct graph {
  graph(ll n) : n(n), m(0) {
    assert(n >= 0);
    indptr.resize(n + 1);
  }
  void add(int from, int to, T cost, int id = -1) {
    assert(!built);
    int curid = id == -1 ? m : id;
    raw_edges.push_back({from, to, cost, curid});
    if (!directed)
      raw_edges.push_back({to, from, cost, curid});
    m++;
  }
  void readunweighted(int count, int off = 1) {
    assert(!built);
    FOR(count) {
      ll u, v;
      cin >> u >> v;
      u -= off, v -= off;
      add(u, v, 1);
    }
  }
  void readweighted(int count, int off = 1) {
    assert(!built);
    FOR(count) {
      ll u, v, w;
      cin >> u >> v >> w;
      u -= off, v -= off;
      add(u, v, w);
    }
  }
  bool isbuilt() const {
    return built;
  }
  void build() {
    if (built)
      return;
    built = 1;
    vi count(n);
    for (const edge<T> &e : raw_edges)
      count[e.from]++;
    indptr[0] = 0;
    FOR(i, 1, n + 1) indptr[i] = indptr[i - 1] + count[i - 1];

    vc<int> indptrcp = indptr;
    csr_edges.resize(len(raw_edges));
    for (const edge<T> &e : raw_edges) {
      csr_edges[indptrcp[e.from]] = e;
      indptrcp[e.from]++;
    }
  }
  auto operator[](ll v) const {
    assert(built && 0 <= v && v < n);
    return span(csr_edges.begin() + indptr[v], csr_edges.begin() + indptr[v + 1]);
  }
  void freeraw() {
    freed_raw = 1;
    raw_edges.clear();
  }
  auto raw() const {
    assert(!freed_raw);
    return span(raw_edges);
  }
  auto csr() const {
    assert(built);
    return span(csr_edges);
  }

  ll n, m;

private:
  bool built = 0;
  bool freed_raw = 0;
  vc<edge<T>> raw_edges;
  vc<edge<T>> csr_edges;
  vc<int> indptr;
};

} // namespace skr
