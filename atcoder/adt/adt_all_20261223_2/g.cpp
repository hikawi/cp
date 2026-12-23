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

  ll ans = 0;
  ll i = 0, j = 0;
  uset<ll> seen;
  while (i < n - 1) {
    if (A[i] != A[i + 1]) {
      i++;
      continue;
    }
    chmax(j, i + 2);
    seen.insert(A[i]);
    while (j < n - 1) {
      if (A[j] != A[j + 1])
        break;
      if (seen.count(A[j]))
        break;
      seen.insert(A[j]);
      j += 2;
    }

    chmax(ans, j - i);
    if (i < n - 2 && A[i + 2] == A[i]) {
      i++;
    } else {
      seen.erase(A[i]);
      i += 2;
    }
  }
  cout << ans << el;

  return 0;
}
