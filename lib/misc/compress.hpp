#pragma once

#include <algorithm>
#include <vector>
namespace skr {

// Coordinates Compression
// 座標圧縮
struct coordcompress {
  using ll = long long;
  coordcompress() {
  }
  coordcompress(ll n) {
    v.reserve(n);
  }
  void push(ll u) {
    v.push_back(u);
    built = 0;
  }
  ll id(ll u) {
    if (!built)
      build();
    return std::lower_bound(v.begin(), v.end(), u) - v.begin();
  }
  ll val(ll i) {
    if (!built)
      build();
    return v[i];
  }
  ll size() {
    if (!built)
      build();
    return v.size();
  }

private:
  std::vector<ll> v;
  bool built = 0;

  void build() {
    built = 1;
    std::sort(v.begin(), v.end());
    v.erase(std::unique(v.begin(), v.end()), v.end());
  }
};

} // namespace skr
