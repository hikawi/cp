// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n, x;
  cin >> n >> x;
  VEC(ll, A, n);
  vi M(n);
  FOR(i, n) {
    if (i)
      M[i] = max(M[i - 1], A[i]);
    else
      M[i] = A[i];
  }

  // what the fuck am i misunderstanding something
  FOR(i, 1, n + 1) {
    vi bro = M;
    bro.resize(i);
    ll ans = 0;
    FOR(j, len(bro) + 1) {
      vi nx = bro;
      nx.insert(nx.begin() + j, x);
      FOR(k, 1, len(nx)) chmax(nx[k], nx[k - 1]);
      chmax(ans, SUM<ll>(nx));
    }
    cout << ans << " ";
  }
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
