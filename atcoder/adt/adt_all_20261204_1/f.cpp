// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);
  ll S = 0;
  FOR(i, n) S += A[i];
  S *= n - 1;
  ll mod = 100000000;
  ll c = 0;
  sort(all(A));

  dbg(A);
  ll i = 0, j = n;
  while (i < n) {
    j = max(j, i + 1);
    while (j > i + 1 && A[j - 1] + A[i] >= mod)
      j--;
    c += n - j;
    i++;
  }

  cout << S - c * mod << el;

  return 0;
}
