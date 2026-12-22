#pragma once

#include "base.hpp"
#include "misc/bitset.hpp"
#include "misc/compress.hpp"

namespace skr {

// Seedはまだ圧縮しない状態。
template <typename T = ll> struct waveletmatrix {
  waveletmatrix(const vc<T> &seed) {
    assert(len(seed) != 0);
    for (auto &v : seed)
      cc.push(v);
    sig = cc.size();
    n = seed.size();
    L = max(1, topbit(sig - 1) + 1);
    zeros.resize(L);

    int nw = (n + 63) >> 6;
    bwords.resize(L, vc<u64>(nw));
    branks.resize(L, vc<u32>(nw + 1));
    _build(seed);
  }
  int levels() const {
    return L;
  }
  // [l, r)
  T kth(int l, int r, int k) {
    assert(0 <= l && l <= r && r <= n);
    assert(0 <= k && k < r - l);
    ll ans = 0;
    FOR_R(d, L) {
      auto r0l = _rank0(d, l), r0r = _rank0(d, r);
      auto r1l = l - r0l, r1r = r - r0r;
      auto cnt0 = r0r - r0l;
      if (k < cnt0) {
        l = r0l;
        r = r0r;
      } else {
        k -= cnt0;
        ans |= (1ull << d);
        l = zeros[d] + r1l;
        r = zeros[d] + r1r;
      }
    }
    return cc.val(ans);
  }
  ll less(int l, int r, T x) {
    assert(0 <= l && l <= r && r <= n);
    ll id = cc.id(x);
    if (id >= sig)
      return r - l;
    ll ans = 0;
    FOR_R(d, L) {
      auto r0l = _rank0(d, l), r0r = _rank0(d, r);
      auto r1l = l - r0l, r1r = r - r0r;
      if ((id >> d) & 1) {
        ans += r0r - r0l;
        l = zeros[d] + r1l;
        r = zeros[d] + r1r;
      } else {
        l = r0l;
        r = r0r;
      }
    }
    return ans;
  }
  ll between(int l, int r, T lo, T hi) {
    return less(l, r, hi) - less(l, r, lo);
  }

private:
  coordcompress cc;
  int L, n, sig;
  vc<int> zeros;
  vc<vc<u64>> bwords;
  vc<vc<u32>> branks;

  void _set(vc<u64> &bs, int pos, int val = 1) {
    int b = pos >> 6, v = pos % 64;
    if (val)
      bs[b] |= (1ull << v);
    else
      bs[b] &= ~(1ull << v);
  }
  int _val(vc<u64> &bs, int pos) {
    int b = pos >> 6, v = pos % 64;
    return (bs[b] >> v) & 1;
  }
  u32 _rank1(int d, int pos) {
    int w = pos >> 6, r = pos & 63;
    if (pos == n)
      return branks[d].back();
    return branks[d][w] + popcnt(bwords[d][w] & full_mask(r));
  }
  u32 _rank0(int d, int pos) {
    return u32(pos) - _rank1(d, pos);
  }
  void _build(const vc<T> &seed) {
    vc<int> cur(n), nx(n);
    FOR(i, n) cur[i] = cc.id(seed[i]);
    FOR_R(d, L) {
      FOR(i, n) {
        if ((cur[i] >> d) & 1)
          _set(bwords[d], i);
        else
          zeros[d]++;
      }
      FOR(w, 1, len(branks[d])) branks[d][w] = branks[d][w - 1] + popcnt(bwords[d][w - 1]);
      int p0 = 0, p1 = zeros[d];
      FOR(i, n) {
        if (!_val(bwords[d], i))
          nx[p0++] = cur[i];
        else
          nx[p1++] = cur[i];
      }
      cur.swap(nx);
    }
  }
};

} // namespace skr
