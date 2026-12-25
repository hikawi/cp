// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vi V(m + 1);

  FOR(n) {
    ll l;
    cin >> l;
    ll ans = 0;
    VEC(ll, X, l);
    for (auto x : X) {
      if (!V[x]) {
        ans = x;
        V[x] = 1;
        break;
      }
    }
    cout << ans << el;
  }

  return 0;
}
