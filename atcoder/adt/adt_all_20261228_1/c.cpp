// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, x;
  cin >> n >> x;
  VEC(ll, A, n - 1);
  sort(all(A));

  FOR(s, 101) {
    vi B = A;
    B.insert(lower_bound(all(B), s), s);
    auto sum = SUM<ll>(B);
    sum -= B[0];
    sum -= B.back();
    if (sum >= x) {
      cout << s << el;
      return 0;
    }
  }
  cout << -1 << el;

  return 0;
}
