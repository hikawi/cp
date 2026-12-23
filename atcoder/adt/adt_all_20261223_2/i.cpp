// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/compress.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n;
  cin >> n;
  VEC(ll, A, n);
  vi R(n);

  skr::coordcompress cc;
  for (auto a : A)
    cc.push(a);
  FOR(i, n) R[i] = cc.id(A[i]);

  auto op = [&](ll a, ll b) { return max(a, b); };
  auto e = [&]() { return 0ll; };

  vi dp(n);
  skr::segtree<ll, op, e> seg(cc.size());
  ll lis = 0;
  FOR(i, n) {
    ll r = R[i];
    ll best = r ? seg.prod(0, r) : 0;
    ll v = seg.get(r);
    ll nx = max(v, best + 1);
    seg.set(r, nx);
    dp[i] = nx;
    chmax(lis, nx);
  }

  set<int> V;
  deque<int> Q;

  vc<vi> pred(lis + 1);
  FOR(i, n) {
    pred[dp[i]].push_back(i);
    if (dp[i] == lis) {
      V.insert(i);
      Q.push_back(i);
    }
  }

  while (!Q.empty()) {
    auto idx = POP(Q);
    for (auto v : pred[dp[idx] - 1]) {
      if (v < idx && A[v] < A[idx] && !V.count(v)) {
        V.insert(v);
        Q.push_back(v);
      }
    }
  }

  cout << len(V) << el;
  for (auto v : V)
    cout << v + 1 << " ";
  cout << el;

  dbg(pred);
  dbg(V);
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
