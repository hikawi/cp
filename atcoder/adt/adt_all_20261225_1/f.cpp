// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  ll n;
  cin >> n;
  vc<pi> A(n);
  FOR(i, n) {
    ll w, p;
    cin >> w >> p;
    A[i] = {w, p};
  }
  sort(all(A), [](auto a, auto b) { return a.first + a.second < b.first + b.second; });

  ll sump = 0;
  for (auto &[w, p] : A)
    sump += p;

  ll t = 0;
  FOR(i, n) {
    t += A[i].first + A[i].second;
    if (t > sump) {
      cout << i << el;
      return;
    }
  }
  cout << n << el;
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
