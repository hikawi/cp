// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n, m;
  cin >> n >> m;
  VEC(ll, A, n);

  ll g = gcd(m, n - 1);
  dbg(A, g);
  ll s = SUM<ll>(A);

  // max is (m-1)*n
  // find max x, so that s + g*x <= (m-1)*n
  ll v = ((m - 1) * n - s) / g;
  cout << s + g * v << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
