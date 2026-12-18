// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(ll, A, n);

  ll S = accumulate(all(A), 0ll);
  if (S % 10 != 0) {
    No;
    return 0;
  }

  ll target = S / 10;

  vi B;
  B.append_range(A);
  B.append_range(A);
  vi P = cumsum<ll>(B);

  // P is 1-indexed
  ll i = 0, j = 0;
  while (i < n) {
    chmax(j, i + 1);
    if (P[j] - P[i] == target) {
      Yes;
      return 0;
    }
    while (j < i + n) {
      if (P[j + 1] - P[i] == target) {
        Yes;
        return 0;
      }
      if (P[j + 1] - P[i] < target) {
        j++;
      } else {
        break;
      }
    }
    i++;
  }

  No;

  return 0;
}
