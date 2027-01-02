// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

ll solve(vi &V, ll b, ll acc = 0) {
  if (b < 0 || len(V) == 0)
    return acc;

  vi s0, s1;
  for (auto v : V) {
    auto &s = (v & (1ll << b)) ? s1 : s0;
    s.push_back(v);
  }

  if (len(s0) == 0)
    return solve(s1, b - 1, acc);
  if (len(s1) == 0)
    return solve(s0, b - 1, acc);

  acc |= (1ll << b);
  return min(solve(s0, b - 1, acc), solve(s1, b - 1, acc));
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);
  cout << solve(A, 32) << el;

  return 0;
}
