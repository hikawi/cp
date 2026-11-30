#pragma once

#include "basegraph.hpp"

namespace skr {

template <typename T> graph<T, true> transpose(const graph<T, true> &G) {
  graph<T, true> TP(G.n);
  for (const edge<T> &e : G.raw())
    TP.add(e.to, e.from, e.cost);
  TP.build();
  return TP;
}

} // namespace skr
