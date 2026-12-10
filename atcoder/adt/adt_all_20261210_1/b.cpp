// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  VEC(ll, A, 5);
  ll inv = 0;
  FOR(i, 5) FOR(j, i + 1, 5) if (A[i] > A[j]) inv++;
  if (inv == 1)
    Yes;
  else
    No;

  return 0;
}
