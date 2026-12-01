#pragma once

#include "tree.hpp"

namespace skr {

// 木におけるLCAでパス復元
template <typename T> vi treepath(const tree<T> &t, ll u, ll v) {
  assert(0 <= u && u < t.n && 0 <= v && v < t.n);
  vi up_u, up_v;
  while (t.depth[u] > t.depth[v]) {
    up_u.push_back(u);
    u = t.parent[u];
  }
  while (t.depth[v] > t.depth[u]) {
    up_v.push_back(v);
    v = t.parent[v];
  }
  while (u != v) {
    up_u.push_back(u);
    up_v.push_back(v);
    u = t.parent[u];
    v = t.parent[v];
  }
  up_u.push_back(u);
  FOR_R(i, len(up_v)) {
    up_u.push_back(up_v[i]);
  }
  return up_u;
}

} // namespace skr
