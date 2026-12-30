// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/waveletmatrix.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vc<vi> L(n + 1), R(n + 1);
  vc<pi> LR;
  FOR(i, m) {
    ll l, r;
    cin >> l >> r;
    L[l].push_back(r);
    R[r].push_back(l);
    LR.emplace_back(l, r);
  }
  for (auto &v : L)
    sort(all(v));
  for (auto &v : R)
    sort(all(v));
  sort(all(LR));

  dbg(L);
  dbg(R);
  dbg(LR);

  vi seed(m);
  FOR(i, m) seed[i] = LR[i].second;
  skr::waveletmatrix mat(seed);

  // [l, r]
  auto cnt = [&](ll l, ll r) {
    if (l > r)
      return 0ll;
    auto a = LB(LR, mp(l, 0));
    auto b = LB(LR, mp(r + 1, 0));
    if (a >= b)
      return 0ll;
    return mat.between(a, b, l, r + 1);
  };

  ll q;
  cin >> q;
  FOR(q) {
    ll l, r;
    cin >> l >> r;

    ll ubr = UB(L[l], r);
    if (ubr == 0) {
      No;
      continue;
    }

    ll bestr = L[l][ubr - 1];
    if (bestr == r) {
      ll c = cnt(l, r);
      if (c >= 2)
        Yes;
      else
        No;
      continue;
    }

    ll ubl = UB(R[r], bestr + 1);
    if (ubl == 0) {
      No;
      continue;
    }

    ll bestl = R[r][ubl - 1];
    if (bestl < l) {
      No;
      continue;
    }
    dbg(l, r, bestl, bestr);
    Yes;
  }

  return 0;
}
