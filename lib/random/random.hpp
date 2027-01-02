#pragma once

#include "base.hpp"

namespace skr {

// ランダムテストより
struct rng {
  random_device rd;
  mt19937_64 gen;

  static uint64_t seeder() {
    random_device rd;
    auto now = static_cast<uint64_t>(chrono::steady_clock::now().time_since_epoch().count());
    vc<u32> seeds{rd(), rd(), rd(), rd(), static_cast<uint32_t>(now), static_cast<uint32_t>(now >> 32)};
    seed_seq seq(seeds.begin(), seeds.end());
    array<uint32_t, 2> out{};
    seq.generate(out.begin(), out.end());
    return (static_cast<uint64_t>(out[0]) << 32) | out[1];
  }
  rng() : gen(seeder()) {
  }
  // [0, n]
  ll randint(ll n) {
    uniform_int_distribution<ll> dist(0, n);
    return dist(gen);
  }
  // [lo, hi]
  ll randrange(ll lo, ll hi) {
    uniform_int_distribution<ll> dist(lo, hi);
    return dist(gen);
  }
  // [0, n)
  double randdouble(double n) {
    uniform_real_distribution<double> dist(0, n);
    return dist(gen);
  }
  vi randarray(ll n, ll lb = 0, ll ub = 1'000'000'001) {
    vi arr(n);
    FOR(i, n) arr[i] = randrange(lb, ub);
    return arr;
  }
  template <typename T> void shufflev(vc<T> &v) {
    shuffle(all(v), gen);
  }
};

} // namespace skr
