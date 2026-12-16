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

  vc<pi> LR;
  vi L, R;
  FOR(i, n) {
    ll l, r;
    cin >> l >> r;
    LR.emplace_back(l, r);
    L.push_back(l);
    R.push_back(r);
  }

  sort(all(L));
  sort(all(R));

  ll ans = 0;
  FOR(i, n) {
    auto [l, r] = LR[i];
    ll a = len(L) - UB(L, r);
    ll b = LB(R, l);
    ans += n - a - b - 1;
  }
  cout << ans / 2 << el;

  return 0;
}
