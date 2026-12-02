#pragma once
#include "base.hpp"

namespace skr {

// 偏角ソート
template <typename T = ll> struct argcomparator {
  T ox, oy;
  // pivot
  argcomparator(T ox = 0, T oy = 0) : ox(ox), oy(oy) {
  }

  template <typename P> bool operator()(const P &a, const P &b) const {
    T ax = a.first - ox, ay = a.second - oy;
    T bx = b.first - ox, by = b.second - oy;
    bool ha = (ay < 0) || (ay == 0 && ax < 0);
    bool hb = (by < 0) || (by == 0 && bx < 0);
    if (ha != hb)
      return ha < hb;
    T cross = ax * by - ay * bx;
    if (cross != 0)
      return cross > 0;
    return (ax * ax + ay * ay) < (bx * bx + by * by);
  }
};

} // namespace skr
