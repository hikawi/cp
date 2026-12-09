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
  vi X, Y;
  FOR(i, n) {
    ll x, y;
    cin >> x >> y;
    X.push_back(x);
    Y.push_back(y);
  }

  sort(all(X));
  sort(all(Y));

  ll ax = X[n / 2], ay = Y[n / 2];
  ll tot = 0;
  for (auto x : X)
    tot += abs(x - ax);
  for (auto y : Y)
    tot += abs(y - ay);
  cout << tot << el;

  return 0;
}
