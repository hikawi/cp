// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, l;
  cin >> n;
  VEC(ll, A, n);
  cin >> m;
  VEC(ll, B, m);
  cin >> l;
  VEC(ll, C, l);

  uset<ll> S;
  FOR(i, n) FOR(j, m) FOR(k, l) {
    S.insert(A[i] + B[j] + C[k]);
  }

  ll q;
  cin >> q;
  FOR(q) {
    ll x;
    cin >> x;
    if (S.count(x))
      Yes;
    else
      No;
  }

  return 0;
}
