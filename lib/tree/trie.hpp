#pragma once

#include "base.hpp"

namespace skr {

// Trie
// 文字列木
template <int Charset = 26, int Offset = 'a'> struct trie {
  trie() {
    dep.push_back(0);
    newnode();
  }
  void reserve(ll n) {
    ending.reserve(n);
    parent.reserve(n);
    dep.reserve(n);
    parentchar.reserve(n);
    T.reserve(n);
  }
  int insert(const string &s, int u = 0) {
    for (char c : s) {
      int idx = c - Offset;
      if (T[u][idx] == 0) {
        int v = newnode();
        T[u][idx] = v;
        parent[v] = u;
        parentchar[v] = c;
        dep.push_back(dep[u] + 1);
      }
      u = T[u][idx];
    }
    ending[u]++;
    return u;
  }
  string build(int u) const {
    string ans;
    while (u != 0) {
      ans.push_back(parentchar[u]);
      u = parent[u];
    }
    reverse(all(ans));
    return ans;
  }
  int size() const {
    return len(T);
  }
  int step(int u, char c) const {
    int i = c - Offset;
    return (0 <= i && i < Charset) ? T[u][i] : 0;
  }
  int endc(int u) const {
    return ending[u];
  }
  int depth(int u) const {
    return dep[u];
  }
  // fn = (idx, ch, child)
  template <class F> void foreach (int u, F && f) const {
    FOR(i, Charset) if (T[u][i]) f(i, char(Offset + i), T[u][i]);
  }

private:
  vc<int> ending;
  vc<int> dep;
  vi parent;
  vc<char> parentchar;
  vc<array<int, Charset>> T;

  int newnode() {
    T.emplace_back();
    ending.push_back(0);
    parent.push_back(-1);
    parentchar.push_back(0);
    return len(T) - 1;
  }
};

} // namespace skr
