// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, t;
  cin >> n >> m >> t;
  VEC(ll, A, n - 1);
  vi B(n);
  FOR(m) {
    ll x, y;
    cin >> x >> y;
    x--;
    B[x] = y;
  }

  ll cur = 0;
  while (cur < n - 1) {
    t -= A[cur];
    if (t <= 0)
      break;
    cur++;
    t += B[cur];
  }

  if (cur == n - 1)
    Yes;
  else
    No;

  return 0;
}
