// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n;
  cin >> n;
  VEC(ll, A, 2 * n);

  set<pi> PQ;
  uset<ll> valid;
  FOR(i, 2 * n) {
    PQ.emplace(A[i], i);
    valid.insert(i);
  }

  ll s = 0;
  ll i = 0;
  while (i < 2 * n) {
    if (valid.count(i)) {
      s += A[i];
      PQ.erase({A[i], i});
      valid.erase(PQ.begin()->second);
      PQ.erase(PQ.begin());
    }
    valid.erase(i);
    i++;
  }
  cout << s << el;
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
