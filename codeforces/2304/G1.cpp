// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

void solve() {
  ll n;
  cin >> n;
  VEC(ll, A, n);
  VEC(ll, D, n - 2);

  set<pi> C;
  FOR(a0, 1, n + 1) {
    FOR(a1, 1, n + 1) {
      if (a0 == a1)
        continue;

      ll v = D.front() - a0 + 2 * a1;
      if (v >= 1 && v <= n && v != a0 && v != a1)
        C.insert({a0, a1});
    }
  }

  for (auto [a0, a1] : C) {
    vi ans(n);
    ans[1] = a1 - a0;
    FOR(j, n - 2) ans[j + 2] = ans[j + 1] + D[j];
    ans[0] = a0;
    partial_sum(all(ans), ans.begin());

    uset<int> seen;
    for (auto a : ans)
      if (a >= 1 && a <= n)
        seen.insert(a);

    if (len(seen) == n) {
      for (auto a : seen)
        cout << a << " ";
      cout << el;
      return;
    }
  }
  dbg(C);

  cout << -1 << el;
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
