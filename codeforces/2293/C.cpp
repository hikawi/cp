// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "misc/compress.hpp"
#include "misc/utils.hpp"

void solve() {
  INT(n);
  VEC(ll, A, n);

  skr::coordcompress CC;
  FOR(i, n) CC.push(A[i]);
  vc<vi> M(CC.size());
  FOR(i, n) M[CC.id(A[i])].push_back(i);

  vc<vc<tii>> Q(n + 1);
  ll id = 0;
  ll glob = 0;
  FOR(i, len(M)) {
    auto &v = M[i];
    if (len(v) <= 1)
      continue;

    FOR(a, len(v) - 1) {
      ll b1 = a + 1, b2 = a + 2;
      if (b1 < len(v)) {
        if (abs(v[b1] - v[a]) <= 2)
          glob++;
        else
          Q[v[b1]].emplace_back(v[a] + 1, v[b1], id++);
      }
      if (b2 < len(v)) {
        if (abs(v[b2] - v[a]) <= 2)
          glob++;
        else
          Q[v[b2]].emplace_back(v[a] + 1, v[b2], id++);
      }
    }
  }

  vi last(CC.size(), -1);
  vi ans(id, 0);
  skr::fenwicktree<ll> fw(n);

  FOR(i, n) {
    ll idx = CC.id(A[i]);
    if (last[idx] != -1)
      fw.add(last[idx], -1);
    fw.add(i, 1);
    last[idx] = i;

    for (auto &[l, r, q] : Q[i + 1])
      ans[q] = fw.sum(l, r) == (r - l);
  }

  cout << glob + SUM<ll>(ans) << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
