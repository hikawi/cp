// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  vi ans(n + 1);
  map<ll, ll> off;
  FOR(n) {
    ll a, b;
    cin >> a >> b;
    off[a]++;
    off[a + b]--;
  }

  ll c = 0, ld = 0;
  for (auto &[k, v] : off) {
    ans[c] += k - ld;
    ld = k;
    c += v;
  }

  FOR(i, 1, n + 1) cout << ans[i] << " ";
  cout << el;

  return 0;
}
