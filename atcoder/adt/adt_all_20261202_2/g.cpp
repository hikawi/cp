// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, s;
  cin >> n >> s;
  VEC(ll, A, n);
  vi P = cumsum<ll>(A);

  uset<ll> pos;
  FOR(i, n) {
    ll firstcycle = P[n] - P[i];
    if (s > firstcycle) {
      ll cur = s - firstcycle;
      pos.insert(cur % P[n]);
    }
  }

  for (auto v : pos) {
    if (binary_search(all(P), v)) {
      Yes;
      return 0;
    }
  }
  No;

  return 0;
}
