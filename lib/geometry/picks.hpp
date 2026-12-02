#pragma once

#include "base.hpp"
#include "misc/utils.hpp"

namespace skr {

// Pick'sとShoelaceで二倍面積計算
// vはすでに偏角ソートとします
// (二倍面積、中の頂点個数、頂点個数)
template <typename T = i128> tuple<T, ll, ll> picks(vc<pair<T, T>> &v) {
  ll B = 0;
  T area2 = 0;
  FOR(i, len(v)) {
    ll j = (i + 1) % len(v);
    area2 += v[i].first * v[j].second - v[j].first * v[i].second;
    B += gcd(abs(v[j].first - v[i].first), abs(v[j].second - v[i].second));
  }
  area2 = abs(area2);
  return {area2, (area2 - B + 2) / 2, (area2 + B + 2) / 2};
}

} // namespace skr
