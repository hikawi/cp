// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, a, b;
  cin >> n >> a >> b;

  ll p, q, r, s;
  cin >> p >> q >> r >> s;

  FOR(i, p, q + 1) {
    FOR(j, r, s + 1) {
      ll d1 = abs(i - a), d2 = abs(j - b);
      if (d1 == d2)
        cout << '#';
      else
        cout << '.';
    }
    cout << el;
  }

  return 0;
}
