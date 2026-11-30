#pragma once

// よく使われるマクロ

#include <bits/stdc++.h>
#include <cassert>

using namespace std;

using ll = long long;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;
using i128 = __int128;
using u128 = unsigned __int128;
template <class> constexpr bool dependent_false = false;
template <class T>
constexpr T infty = [] {
  static_assert(dependent_false<T>, "infty<T> is not defined");
  return T{};
}();
template <> constexpr int infty<int> = 1'010'000'000;
template <> constexpr ll infty<ll> = 2'020'000'000'000'000'000;
template <> constexpr u32 infty<u32> = infty<int>;
template <> constexpr u64 infty<u64> = infty<ll>;
template <> constexpr i128 infty<i128> = i128(infty<ll>) * 2'000'000'000'000'000'000;
template <> constexpr double infty<double> = infty<i128>;
template <> constexpr long double infty<long double> = infty<i128>;

using pi = pair<ll, ll>;
using tii = tuple<ll, ll, ll>;
using vi = vector<ll>;
template <class T> using vc = vector<T>;
template <class T> using vvc = vector<vc<T>>;
template <class T> using vvvc = vector<vvc<T>>;
template <class T> using vvvvc = vector<vvvc<T>>;
template <class T> using pq_max = priority_queue<T>;
template <class T> using pq_min = priority_queue<T, vector<T>, greater<T>>;
template <class T> using uset = unordered_set<T>;
template <class K, class V> using umap = unordered_map<K, V>;

#define vv(type, name, h, ...) vector<vector<type>> name(h, vector<type>(__VA_ARGS__))
#define vvv(type, name, h, w, ...)                                                                                     \
  vector<vector<vector<type>>> name(h, vector<vector<type>>(w, vector<type>(__VA_ARGS__)))
#define vvvv(type, name, a, b, c, ...)                                                                                 \
  vector<vector<vector<vector<type>>>> name(                                                                           \
      a, vector<vector<vector<type>>>(b, vector<vector<type>>(c, vector<type>(__VA_ARGS__))))

#define FOR1(a)                    for (ll _ = 0; _ < ll(a); ++_)
#define FOR2(i, a)                 for (ll i = 0; i < ll(a); ++i)
#define FOR3(i, a, b)              for (ll i = a; i < ll(b); ++i)
#define FOR1_R(a)                  for (ll i = ll(a) - 1; i >= ll(0); --i)
#define FOR2_R(i, a)               for (ll i = ll(a) - 1; i >= ll(0); --i)
#define FOR3_R(i, a, b)            for (ll i = ll(b) - 1; i >= ll(a); --i)
#define overload3(a, b, c, d, ...) d
#define FOR(...)                   overload3(__VA_ARGS__, FOR3, FOR2, FOR1)(__VA_ARGS__)
#define FOR_R(...)                 overload3(__VA_ARGS__, FOR3_R, FOR2_R, FOR1_R)(__VA_ARGS__)

#define all(x)                     (x).begin(), (x).end()
#define rall(x)                    (x).rbegin(), (x).rend()
#define len(x)                     ll(x.size())

#define mp                         make_pair
#define mt                         make_tuple
#define el                         '\n'
#define Yes                        cout << "Yes" << el
#define No                         cout << "No" << el
#define YES                        cout << "YES" << el
#define NO                         cout << "NO" << el
#define MAYBE                      cout << "MAYBE" << el

#define INT(name)                                                                                                      \
  ll name;                                                                                                             \
  cin >> name;
#define VEC(type, name, length)                                                                                        \
  vc<type> name(length);                                                                                               \
  FOR(i, length) cin >> name[i];
#define MIN(v)    *min_element(all(v))
#define MAX(v)    *max_element(all(v))
#define UNIQUE(x) sort(all(x)), x.erase(unique(all(x)), x.end())
