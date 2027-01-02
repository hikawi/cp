// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);

  map<ll, vi> M;
  FOR(i, n) {
    M[A[i]].push_back(i + 1);
  }

  for (auto it = M.rbegin(); it != M.rend(); it++) {
    if (len(it->second) != 1)
      continue;
    cout << it->second.front() << el;
    return 0;
  }
  cout << -1 << el;

  return 0;
}
