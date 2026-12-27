// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);

  vc<pi> ans;

  // thank god for O(n^2)
  while (1) {
    ll ev = -1, od = -1;
    FOR(i, n) {
      if ((A[i] % 2) == (i % 2)) {
        if (i % 2 == 0 && ev == -1)
          ev = i;
        if (i % 2 == 1 && od == -1)
          od = i;
      }
    }
    if (ev == -1 || od == -1)
      break;

    while (abs(ev - od) > 1) {
      if (ev < od) {
        ans.emplace_back('B', ev);
        swap(A[ev], A[ev + 2]);
        ev += 2;
      } else {
        ans.emplace_back('B', od);
        swap(A[od], A[od + 2]);
        od += 2;
      }
    }
    ans.emplace_back('A', min(ev, od));
    swap(A[min(ev, od)], A[min(ev, od) + 1]);
  }

  FOR(s, 2) {
    for (ll i = s; i < n; i += 2) {
      if (A[i] == i + 1)
        continue;
      ll j = i + 2;
      while (j < n && A[j] != i + 1)
        j += 2;
      if (j >= n)
        break;
      while (j - i >= 2) {
        ans.emplace_back('B', j - 2);
        swap(A[j], A[j - 2]);
        j -= 2;
      }
    }
  }

  dbg(A);

  cout << len(ans) << el;
  for (auto [a, b] : ans)
    cout << char(a) << " " << b + 1 << el;

  return 0;
}
