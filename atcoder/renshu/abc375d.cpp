// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s;
  cin >> s;

  vc<vi> A(26);
  FOR(i, len(s)) A[s[i] - 'A'].push_back(i);

  ll ans = 0;
  for (auto &v : A) {
    if (len(v) <= 1)
      continue;
    ll k = len(v);
    ll a = 0;
    FOR(i, k) a += (2 * i - k + 1) * v[i];
    a -= (k * (k - 1)) / 2;
    ans += a;
  }
  cout << ans << el;

  return 0;
}
