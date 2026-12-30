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
  sort(all(A));

  ll ans = 0;
  while (k) {
    ans++;
    k--;
    A.pop_back();
  }

  cout << ans + SUM<ll>(A) << el;

  return 0;
}
