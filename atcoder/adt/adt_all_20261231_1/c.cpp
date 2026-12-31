// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/bitset.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vi A(n);
  FOR(i, n) {
    string s;
    cin >> s;
    FOR(j, m) {
      if (s[j] == 'o')
        A[i] |= (1ll << j);
    }
  }

  ll ans = 0;
  FOR(i, n) FOR(j, i + 1, n) {
    ll v = A[i] | A[j];
    if (popcnt(v) == m)
      ans++;
  }
  cout << ans << el;

  return 0;
}
