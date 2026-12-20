// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  set<pi> S;
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    S.emplace(min(a, b), max(a, b));
  }
  cout << len(S) << el;

  return 0;
}
