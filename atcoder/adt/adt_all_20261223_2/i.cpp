// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/compress.hpp"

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
  auto e = [&]() { return 0; };
  skr::segtree<ll, op, e> segl(cc.size() + 1), segr(cc.size() + 1);

  // lis ends at
  vi left(n);
  FOR(i, n) {
    ll a = 1;
    if (R[i])
      a = segl.prod(0, R[i]) + 1;
    ll v = segl.get(R[i]);
    segl.set(R[i], max(a, v));
    left[i] = max(a, v);
  }

  // lis starts at
  vi right(n);
  FOR_R(i, n) {
    ll a = segr.prod(R[i] + 1, cc.size() + 1) + 1;
    ll v = segr.get(R[i]);
    segr.set(R[i], max(a, v));
    right[i] = max(a, v);
  }

  auto lis = MAX(left);

  vi ans;
  FOR(i, n) {
    if (left[i] + right[i] - 1 == lis)
      ans.push_back(i);
  }

  cout << len(ans) << el;
  for (auto a : ans)
    cout << a + 1 << " ";
  cout << el;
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
