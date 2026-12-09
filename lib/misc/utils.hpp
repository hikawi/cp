#pragma once

#include "base.hpp"

template <typename T, typename U> T SUM(const U &A) {
  return std::accumulate(A.begin(), A.end(), T{});
}
template <class C, class T> inline long long LB(const C &c, const T &x) {
  return lower_bound(c.begin(), c.end(), x) - c.begin();
}
template <class C, class T> inline long long UB(const C &c, const T &x) {
  return upper_bound(c.begin(), c.end(), x) - c.begin();
}
template <typename T> T POP(deque<T> &que) {
  T a = que.front();
  que.pop_front();
  return a;
}
template <class T, class Container, class Compare> T POP(priority_queue<T, Container, Compare> &que) {
  T a = que.top();
  que.pop();
  return a;
}
template <typename T> T POP(vc<T> &que) {
  T a = que.back();
  que.pop_back();
  return a;
}
template <typename F> i128 binary_search(F check, i128 ok, i128 ng, bool check_ok = true) {
  if (check_ok)
    assert(check(ok));
  while (1) {
    i128 x = (ok + ng) / 2;
    if (x == ok || x == ng)
      break;
    (check(x) ? ok : ng) = x;
  }
  return ok;
}
template <typename F> double binary_search_real(F check, double ok, double ng, int iter = 100) {
  FOR(iter) {
    double x = (ok + ng) / 2;
    (check(x) ? ok : ng) = x;
  }
  return (ok + ng) / 2;
}
template <class T, class S> inline bool chmax(T &a, const S &b) {
  T c = max<T>(a, b);
  bool changed = (c != a);
  a = c;
  return changed;
}
template <class T, class S> inline bool chmin(T &a, const S &b) {
  T c = min<T>(a, b);
  bool changed = (c != a);
  a = c;
  return changed;
}
template <class T, enable_if_t<is_same_v<T, i128>, int> = 0> constexpr i128 abs(T x) {
  return x < 0 ? -x : x;
}
constexpr i128 gcd(i128 a, i128 b) {
  while (b != 0) {
    i128 c = a % b;
    a = b, b = c;
  }
  return abs(a);
}
template <typename T> T extgcd(T a, T b, T &x, T &y) {
  if (!b) {
    x = 1;
    y = 0;
    return a;
  }
  ll g = extgcd(b, a % b, y, x);
  y -= (a / b) * x;
  return g;
}
vc<int> s_to_vi(const string &S, char first_char) {
  vc<int> A(S.size());
  FOR(i, S.size()) {
    A[i] = (S[i] != '?' ? S[i] - first_char : -1);
  }
  return A;
}
template <typename T, typename U> vc<T> cumsum(const vc<U> &A, int off = 1) {
  int N = A.size();
  vc<T> B(N + 1);
  FOR(i, N) {
    B[i + 1] = B[i] + A[i];
  }
  if (off == 0)
    B.erase(B.begin());
  return B;
}
// stable sort
template <typename T> vc<int> argsort(const vc<T> &A) {
  vc<int> ids(len(A));
  iota(all(ids), 0);
  sort(all(ids), [&](int i, int j) { return (A[i] == A[j] ? i < j : A[i] < A[j]); });
  return ids;
}
// A[I[0]], A[I[1]], ...
template <typename T> vc<T> rearrange(const vc<T> &A, const vc<int> &I) {
  vc<T> B(len(I));
  FOR(i, len(I)) B[i] = A[I[i]];
  return B;
}
template <typename T, typename... Vectors> void concat(vc<T> &first, const Vectors &...others) {
  first.reserve(first.size() + (others.size() + ... + 0));
  (first.insert(first.end(), others.begin(), others.end()), ...);
}
