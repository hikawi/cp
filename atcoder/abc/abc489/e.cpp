// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "misc/mod.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;

  // A[i] keeps {start, length}
  // {2, 4} means {2 3 4 5}, or {3 3} (m=4) means {3 4 1}
  // length < m at all times
  vc<tii> Q; // (time, ins/que, r?)

  ll ans = 0;
  FOR(i, n) {
    auto [st, len] = A[i];
    auto l = euclidmod(st - 1, m) + 1, r = euclidmod(st + len - 2, m) + 1;
    auto cl = (r % m) + 1, cr = euclidmod(l - 2, m) + 1;
    if (cl > cr)
      cr += m;

    Q.emplace_back(l, 0, r);
    Q.emplace_back(cl, 1, cr);
  }
  sort(all(Q));

  skr::fenwicktree<ll> fw(2 * m + 5);
  for (auto [l, typ, r] : Q) {
    if (typ == 0)
      fw.add(r, 1);
    else
      ans += fw.sum(r, 2 * m + 4);
  }
  cout << ans << el;

  return 0;
}
