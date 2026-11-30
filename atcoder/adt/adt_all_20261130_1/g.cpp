// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  vc<pi> A(n); // (R, L)
  FOR(i, n) cin >> A[i].second >> A[i].first;
  sort(all(A));

  auto check = [&](ll sep) {
    ll c = 0, last = -1;
    FOR(i, n) {
      if (last == -1 || last + sep <= A[i].second) {
        c++;
        last = A[i].first;
      }
    }
    return c >= k;
  };

  if (!check(1)) {
    cout << -1 << el;
    return 0;
  }

  auto ans = binary_search(check, 1, 1e9);
  cout << ll(ans) << el;

  return 0;
}
