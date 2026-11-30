#pragma once
#include "base.hpp"
#include "mod.hpp"

namespace skr {

template <ll Mod> struct mint {
  mint() : v(0) {
  }
  mint(ll n) : v(euclidmod(n, Mod)) {
  }
  ll val() const {
    return v;
  }
  // 単項演算子 (+a, -a)
  mint operator+() const {
    return *this;
  }
  mint operator-() const {
    return mint() - *this;
  }
  // インクリメント・デクリメント (++a, a++, --a, a--)
  mint &operator++() {
    v++;
    if (v == Mod)
      v = 0;
    return *this;
  }
  mint &operator--() {
    if (v == 0)
      v = Mod;
    v--;
    return *this;
  }
  mint operator++(int) {
    mint res = *this;
    ++*this;
    return res;
  }
  mint operator--(int) {
    mint res = *this;
    --*this;
    return res;
  }
  // 複合代入演算子 (+=, -=, *=, /=)
  mint &operator+=(const mint &o) {
    v += o.v;
    if (v >= Mod)
      v -= Mod;
    return *this;
  }
  mint &operator-=(const mint &o) {
    v -= o.v;
    if (v < 0)
      v += Mod;
    return *this;
  }
  mint &operator*=(const mint &o) {
    v = (v * o.v) % Mod;
    return *this;
  }
  mint &operator/=(const mint &o) {
    return *this *= o.inv();
  }
  // 四則演算 (+, -, *, /)
  // フレンド関数にすることで「5 + a」のように左辺が整数でも暗黙の型変換が効く
  friend mint operator+(const mint &lhs, const mint &rhs) {
    return mint(lhs) += rhs;
  }
  friend mint operator-(const mint &lhs, const mint &rhs) {
    return mint(lhs) -= rhs;
  }
  friend mint operator*(const mint &lhs, const mint &rhs) {
    return mint(lhs) *= rhs;
  }
  friend mint operator/(const mint &lhs, const mint &rhs) {
    return mint(lhs) /= rhs;
  }
  // 累乗 (a^n) と 逆元 (a^-1) ※Modが素数であることを前提
  mint pow(ll n) const {
    assert(n >= 0);
    mint x = *this, r = 1;
    while (n) {
      if (n & 1)
        r *= x;
      x *= x;
      n >>= 1;
    }
    return r;
  }
  mint inv() const {
    assert(v != 0);
    return pow(Mod - 2);
  }
  // 比較演算子 (==, !=)
  friend bool operator==(const mint &lhs, const mint &rhs) {
    return lhs.v == rhs.v;
  }
  friend bool operator!=(const mint &lhs, const mint &rhs) {
    return lhs.v != rhs.v;
  }
  // 入出力ストリーム (cin >> a, cout << a)
  friend std::istream &operator>>(std::istream &is, mint &a) {
    ll t;
    is >> t;
    a = mint(t);
    return is;
  }
  friend std::ostream &operator<<(std::ostream &os, const mint &a) {
    return os << a.v;
  }

private:
  ll v;
};

using mint998244353 = mint<998244353>;
using mint1000000007 = mint<1000000007>;

} // namespace skr
