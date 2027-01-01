// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<tii> V(n);
  FOR(i, n) {
    ll a, b;
    cin >> a >> b;

    ll nom = a;
    ll den = a + b;
    ll g = gcd(nom, den);
    V[i] = {nom / g, den / g, i};
  }

  sort(rall(V), [](tii &a, tii &b) {
    auto [n1, d1, i] = a;
    auto [n2, d2, j] = b;
    auto l = lcm(d1, d2);
    auto m1 = l / d1, m2 = l / d2;

    if (n1 * m1 == n2 * m2)
      return i > j;
    return n1 * m1 < n2 * m2;
  });

  for (auto &[_, _, i] : V)
    cout << i + 1 << " ";
  cout << el;

  return 0;
}
