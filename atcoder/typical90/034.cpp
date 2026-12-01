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

  ll i = 0, j = 0;
  ll ans = 0;
  umap<ll, ll> M;
  while (i < n) {
    while (j < n) {
      ll nx = A[j];
      if (M.contains(nx) || len(M) < k) {
        M[nx]++;
        j++;
      } else {
        break;
      }
    }
    chmax(ans, j - i);
    M[A[i]]--;
    if (M[A[i]] <= 0)
      M.erase(A[i]);
    i++;
  }
  cout << ans << el;

  return 0;
}
