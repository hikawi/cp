// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  VEC(ll, A, n);

  vc<vi> B;
  ll zeros = 0;
  FOR(i, n) {
    if (!A[i]) {
      if (!B.empty() && !B.back().empty())
        B.emplace_back();
      zeros++;
      continue;
    }

    if (B.empty())
      B.emplace_back();
    B.back().push_back(A[i]);
  }

  auto cnt = [&](vi &V) {
    ll c = 0;
    auto P = cumsum<ll>(V);
    for (auto &p : P)
      p %= k;
    uset<ll> S;
    ll i = 0;
    while (i < len(P)) {
      if (S.count(P[i])) {
        c++;
        S.clear();
        S.insert(P[i++]);
      } else {
        S.insert(P[i++]);
      }
    }
    return c;
  };

  ll ans = zeros;
  for (auto &v : B)
    ans += cnt(v);
  cout << ans << el;

  return 0;
}
