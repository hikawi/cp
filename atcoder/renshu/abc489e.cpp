// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vi S(n), L(n);
  FOR(i, n) cin >> S[i] >> L[i];

  vc<tii> E; // (time, type, val)
  FOR(i, n) {
    E.emplace_back(S[i], 0, S[i] + L[i]);
    E.emplace_back(S[i] + L[i], 1, S[i] + m);
  }
  sort(all(E));

  ll ans = 0;
  skr::fenwicktree<ll> fw(2 * m + 9);
  for (auto [t, typ, v] : E) {
    if (typ == 0)
      fw.add(v, 1);
    else
      ans += fw.sum(v, 2 * m + 5);
  }
  cout << ans << el;

  return 0;
}
