// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"

void solve() {
  ll n;
  string s;
  cin >> n >> s;
  using mint = skr::mint998244353;

  ll t = (n + 1) / 2;
  mint ans = 0;
  FOR(i, t) {
    ll choices = s[i] - 'A' + 1;
    ll left = t - i - 1;
    ans += (choices - 1) * mint(26).pow(left);
  }

  string v(n, ' ');
  FOR(i, t) {
    v[i] = v[n - i - 1] = s[i];
  }
  if (v <= s)
    ans++;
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
