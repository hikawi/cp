#pragma once

#include "base.hpp"

template <typename M>
concept monoid = requires(typename M::value_type a, typename M::value_type b) {
  typename M::value_type;
  { M::op(a, b) } -> convertible_to<typename M::value_type>;
  { M::unit() } -> convertible_to<typename M::value_type>;
};
