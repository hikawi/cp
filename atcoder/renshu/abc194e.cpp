// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  VEC(ll, A, n);

  set<int> unseen;
  FOR(k, n + 2) unseen.insert(k);

  map<int, ll> C;
  ll i = 0, j = 0;
  while (j < m) {
    C[A[j]]++;
    unseen.erase(A[j]);
    j++;
  }

  ll ans = infty<ll>;
  chmin(ans, *unseen.begin());
  while (i < n && j < n) {
    C[A[j]]++;
    unseen.erase(A[j]);
    C[A[i]]--;
    if (C[A[i]] == 0) {
      C.erase(A[i]);
      unseen.insert(A[i]);
    }
    chmin(ans, *unseen.begin());
    i++;
    j++;
  }
  cout << ans << el;

  return 0;
}
