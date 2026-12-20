// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/compress.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  vi L(n), R(n), S(q), E(q);
  skr::coordcompress cc;
  FOR(i, n) {
    cin >> L[i] >> R[i];
    cc.push(L[i]);
    cc.push(R[i]);
  }
  sort(all(L));
  sort(all(R));
  FOR(i, q) {
    cin >> S[i] >> E[i];
    ll start = UB(R, S[i]);
    ll end = n - LB(L, E[i]);
    cout << start + end << el;
  }
  //
  // auto op = [&](ll a, ll b) { return max(a, b); };
  // auto e = [&]() { return 0; };
  //
  // vi seed(cc.size());
  // FOR(i, n) {
  //   seed[cc.id(L[i])]++;
  //   seed[cc.id(R[i])]--;
  // }
  // dbg(seed);
  // FOR(i, 1, cc.size()) seed[i] += seed[i - 1];
  //
  // skr::segtree<ll, op, e> seg(seed);
  // FOR(i, q) {
  //   cout << n - seg.prod(cc.id(S[i]), cc.id(E[i])) << el;
  // }

  return 0;
}
