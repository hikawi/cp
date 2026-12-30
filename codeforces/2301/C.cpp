// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  ll n, k;
  cin >> n >> k;
  VEC(ll, A, n);

  ll ans = 0;
  vc<vi> B;
  B.push_back(A);
  FOR_R(b, 21) {
    vc<vi> NX;
    for (auto &v : B) {
      vi zero, one;
      for (auto a : v) {
        if (a & (1ll << b)) {
          one.push_back(a);
        } else {
          zero.push_back(a);
        }
      }
      if (len(zero) >= k)
        NX.push_back(zero);
      if (len(one) >= k)
        NX.push_back(one);
    }

    if (NX.empty())
      ans |= 1ll << b;
    else
      B.swap(NX);
  }
  cout << ans << el;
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
