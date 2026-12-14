// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, s, k;
  cin >> n >> s >> k;

  ll t = 0;
  FOR(n) {
    ll p, q;
    cin >> p >> q;
    t += p * q;
  }

  if (t < s)
    t += k;
  cout << t << el;

  return 0;
}
