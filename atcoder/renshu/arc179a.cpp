// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  VEC(ll, A, n);
  ll s = SUM<ll>(A);
  if (k <= 0 && s < k) {
    No;
    return 0;
  }

  if (k >= 1)
    sort(all(A));
  else
    sort(rall(A));

  Yes;
  for (auto a : A)
    cout << a << " ";
  cout << el;

  return 0;
}
