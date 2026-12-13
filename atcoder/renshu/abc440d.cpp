// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  sort(all(A));

  uset<ll> ng;
  for (auto a : A)
    ng.insert(a);

  vi ok;
  FOR(i, n - 1) {
    if (A[i + 1] - A[i] == 1)
      continue;
    ok.push_back(A[i] + 1);
  }
  ok.push_back(A.back() + 1);

  dbg(ok);

  FOR(q) {
    ll x, y;
    cin >> x >> y;

    ll l = x, r = x + y - 1;
    while (1) {
      if (l == r) {
        if (ng.count(r))
          r = ok[LB(ok, r)];
        break;
      }

      auto lb = LB(A, l);
      auto ub = UB(A, r);
      auto c = max(ub - lb, 0ll);
      if (!c) {
        break;
      }

      if (ng.count(r + 1)) {
        auto v = LB(ok, r + 1);
        assert(v >= 0 && v < len(ok));
        l = ok[v];
      } else {
        l = r + 1;
      }
      r = l + c - 1;
    }
    cout << r << el;
  }

  return 0;
}
