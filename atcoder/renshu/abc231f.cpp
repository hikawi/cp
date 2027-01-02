// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "misc/compress.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  VEC(ll, auxA, n);
  VEC(ll, auxB, n);

  skr::coordcompress cc;
  vc<pi> A(n);
  FOR(i, n) {
    A[i].first = auxA[i];
    A[i].second = auxB[i];
    cc.push(A[i].first);
    cc.push(A[i].second);
  }
  sort(rall(A));

  vc<pi> rle;
  for (auto [a, b] : A) {
    if (rle.empty() || rle.back().first != a)
      rle.emplace_back(a, 0);
    rle.back().second++;
  }

  dbg(A);
  dbg(rle);

  ll ans = 0;
  skr::fenwicktree fw(cc.size() + 9);
  ll i = 0;
  for (auto [a, v] : rle) {
    FOR(j, v) fw.add(cc.id(A[i + j].second), 1);
    FOR(j, v) ans += fw.sum(cc.id(A[i + j].second) + 1);
    i += v;
  }
  cout << ans << el;

  return 0;
}
