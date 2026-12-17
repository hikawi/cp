// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  VEC(ll, A, n);
  map<ll, vi> M;
  FOR(i, n) {
    M[A[i]].push_back(i + 1);
  }

  ll maxk = 0;
  ll ans = -1;
  for (auto &[k, v] : M) {
    if (len(v) > 1)
      continue;
    if (chmax(maxk, k))
      ans = v.front();
  }
  cout << ans << el;

  return 0;
}
