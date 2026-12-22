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
  vi L(n), R(n);
  ll l = 0, r = 0;
  vi ans(n);

  FOR(i, n) {
    cin >> L[i] >> R[i];
    ans[i] = L[i];
    l += L[i];
    r += R[i];
  }

  if (l > 0 || r < 0) {
    No;
    return 0;
  }

  FOR(i, n) {
    if (!l)
      break;
    ll d = R[i] - L[i];
    ll k = min(d, -l);
    ans[i] += k;
    l += k;
  }

  cerr << SUM<ll>(ans) << el;
  Yes;
  for (auto a : ans)
    cout << a << " ";
  cout << el;

  return 0;
}
