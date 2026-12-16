// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll q;
  cin >> q;
  map<ll, ll> S;
  ll off = 0;
  FOR(q) {
    ll p;
    cin >> p;
    if (p == 1) {
      ll x;
      cin >> x;
      S[x - off]++;
    } else if (p == 2) {
      ll x;
      cin >> x;
      off += x;
    } else {
      cout << S.begin()->first + off << el;
      S.begin()->second--;
      if (S.begin()->second <= 0)
        S.erase(S.begin());
    }
  }

  return 0;
}
