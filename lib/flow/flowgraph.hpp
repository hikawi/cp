#pragma once
#include "base.hpp"

namespace skr {

// フローグラフにおける辺
template <typename T = ll> struct flowedge {
  int from;
  int to;
  T cap;
  int id;
  int rev;
};

// フロー専用グラフ,basegraphからコピペ
template <typename T = ll> struct flowgraph {
  flowgraph(ll n) : n(n), m(0) {
    assert(n >= 0);
    indptr.resize(n + 1);
  }
  void add(int from, int to, T cost, int id = -1) {
    assert(!built);
    int curid = id == -1 ? m : id;
    raw_edges.push_back({from, to, cost, curid});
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
    for (const flowedge<T> &e : raw_edges) {
      count[e.from]++;
      count[e.to]++;
    }
    indptr[0] = 0;
    FOR(i, 1, n + 1) indptr[i] = indptr[i - 1] + count[i - 1];

    vc<int> indptrcp = indptr;
    csr_edges.resize(len(raw_edges) * 2); // (fw, bw)pair
    for (const flowedge<T> &e : raw_edges) {
      csr_edges[indptrcp[e.from]] = {e.from, e.to, e.cap, e.id, indptrcp[e.to]};
      csr_edges[indptrcp[e.to]] = {e.to, e.from, 0, e.id, indptrcp[e.from]};
      indptrcp[e.from]++;
      indptrcp[e.to]++;
    }
  }
  auto operator[](ll v) {
    assert(built && 0 <= v && v < n);
    return span(csr_edges.begin() + indptr[v], csr_edges.begin() + indptr[v + 1]);
  }
  auto raw() const {
    return span(raw_edges);
  }
  auto csr() {
    assert(built);
    return span(csr_edges);
  }

  ll n, m;

private:
  bool built = 0;
  vc<flowedge<T>> raw_edges;
  vc<flowedge<T>> csr_edges;
  vc<int> indptr;
};

} // namespace skr
