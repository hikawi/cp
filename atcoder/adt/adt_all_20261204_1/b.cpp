// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k, x;
  cin >> n >> k >> x;
  VEC(ll, A, n);
  A.insert(A.begin() + k, x);
  for (auto a : A)
    cout << a << " ";
  cout << el;

  return 0;
}
