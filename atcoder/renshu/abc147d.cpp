// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);
  using mint = skr::mint1000000007;

  ll n;
  cin >> n;
  VEC(ll, A, n);

  vi bs(61);
  mint ans;
  FOR(i, n) {
    ll cur = A[i], b = 0;
    while (cur) {
      if (cur & 1)
        bs[b]++;
      b++;
      cur >>= 1;
    }
  }

  FOR(i, 61) {
    ll a = bs[i], b = (n - bs[i]);
    mint v = 1ll << i;
    v *= a;
    v *= b;
    ans += v;
  }
  cout << ans << el;

  return 0;
}
