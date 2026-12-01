#pragma once

#include "base.hpp"

namespace skr {

// Trie
// 文字列木
template <int Charset = 26, int Offset = 'a'> struct trie {
  trie() {
    newnode();
  }
  void reserve(ll n) {
    ending.reserve(n);
    parent.reserve(n);
    parentchar.reserve(n);
    T.reserve(n);
  }
  ll insert(string &s, ll u = 0) {
    for (char c : s) {
      ll idx = c - Offset;
      if (T[u][idx] == 0) {
        ll v = newnode();
        T[u][idx] = v;
        parent[v] = u;
        parentchar[v] = c;
      }
      u = T[u][idx];
    }
    ending[u] = 1;
    return u;
  }
  string build(ll u) {
    string ans;
    while (u != 0) {
      ans.push_back(parentchar[u]);
      u = parent[u];
    }
    reverse(all(ans));
    return ans;
  }

private:
  vc<bool> ending;
  vi parent;
  vc<char> parentchar;
  vc<array<ll, Charset>> T;

  ll newnode() {
    T.emplace_back();
    ending.push_back(0);
    parent.push_back(-1);
    parentchar.push_back(0);
    return len(T) - 1;
  }
};

} // namespace skr
