#pragma once

#include "base.hpp"

// bit operations
int popcnt(int x) {
  return __builtin_popcount(x);
}
int popcnt(u32 x) {
  return __builtin_popcount(x);
}
int popcnt(ll x) {
  return __builtin_popcountll(x);
}
int popcnt(u64 x) {
  return __builtin_popcountll(x);
}
int popcnt_sgn(int x) {
  return (__builtin_parity(unsigned(x)) & 1 ? -1 : 1);
}
int popcnt_sgn(u32 x) {
  return (__builtin_parity(x) & 1 ? -1 : 1);
}
int popcnt_sgn(ll x) {
  return (__builtin_parityll(x) & 1 ? -1 : 1);
}
int popcnt_sgn(u64 x) {
  return (__builtin_parityll(x) & 1 ? -1 : 1);
}

// (0, 1, 2, 3, 4) -> (-1, 0, 1, 1, 2)
int topbit(int x) {
  return (x == 0 ? -1 : 31 - __builtin_clz(x));
}
int topbit(u32 x) {
  return (x == 0 ? -1 : 31 - __builtin_clz(x));
}
int topbit(ll x) {
  return (x == 0 ? -1 : 63 - __builtin_clzll(x));
}
int topbit(u64 x) {
  return (x == 0 ? -1 : 63 - __builtin_clzll(x));
}

// (0, 1, 2, 3, 4) -> (-1, 0, 1, 0, 2)
int lowbit(int x) {
  return (x == 0 ? -1 : __builtin_ctz(x));
}
int lowbit(u32 x) {
  return (x == 0 ? -1 : __builtin_ctz(x));
}
int lowbit(ll x) {
  return (x == 0 ? -1 : __builtin_ctzll(x));
}
int lowbit(u64 x) {
  return (x == 0 ? -1 : __builtin_ctzll(x));
}

template <typename T> T kth_bit(int k) {
  assert(0 <= k && k < int(8 * sizeof(T)));
  return T(1) << k;
}
template <typename T> bool has_kth_bit(T x, int k) {
  assert(0 <= k && k < int(8 * sizeof(T)));
  return x >> k & 1;
}

constexpr u64 full_mask(int n) {
  assert(0 <= n && n <= 64);
  return n == 64 ? -1ULL : (1ULL << n) - 1;
}
u64 bit_reverse(u64 x) {
  x = ((x & 0x5555555555555555ULL) << 1) | ((x >> 1) & 0x5555555555555555ULL);
  x = ((x & 0x3333333333333333ULL) << 2) | ((x >> 2) & 0x3333333333333333ULL);
  x = ((x & 0x0f0f0f0f0f0f0f0fULL) << 4) | ((x >> 4) & 0x0f0f0f0f0f0f0f0fULL);
  x = ((x & 0x00ff00ff00ff00ffULL) << 8) | ((x >> 8) & 0x00ff00ff00ff00ffULL);
  x = ((x & 0x0000ffff0000ffffULL) << 16) | ((x >> 16) & 0x0000ffff0000ffffULL);
  x = (x << 32) | (x >> 32);
  return x;
}
