// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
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
  sort(all(A));
  ll q;
  cin >> q;
  FOR(q) {
    ll b;
    cin >> b;
    ll lb = LB(A, b);

    ll d = infty<ll>;
    if (lb == n)
      chmin(d, abs(b - A.back()));
    else
      chmin(d, abs(b - A[lb]));

    if (lb != 0)
      chmin(d, abs(b - A[lb - 1]));
    cout << d << el;
  }

  return 0;
}
