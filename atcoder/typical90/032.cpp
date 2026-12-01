// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<vi> A(n, vi(n));
  FOR(i, n) FOR(j, n) cin >> A[i][j];

  ll m;
  cin >> m;
  set<pi> S;
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    S.emplace(a, b);
  }

  vi order(n);
  iota(all(order), 0);

  ll ans = infty<ll>;
  do {
    int ng = 0;
    FOR(i, n - 1) {
      if (S.count(mp(order[i], order[i + 1])) || S.count(mp(order[i + 1], order[i]))) {
        ng = 1;
        break;
      }
    }
    if (ng)
      continue;

    ll cur = 0;
    FOR(i, n) cur += A[order[i]][i];
    chmin(ans, cur);
  } while (next_permutation(all(order)));

  if (ans == infty<ll>)
    cout << -1 << el;
  else
    cout << ans << el;

  return 0;
}
