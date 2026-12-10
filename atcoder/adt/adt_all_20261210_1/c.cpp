// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vi MA(m), MB(m);
  FOR(i, n) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    MA[a]++;
    MB[b]++;
  }

  FOR(i, m) {
    cout << MB[i] - MA[i] << el;
  }

  return 0;
}
