// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "nt/spf.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  skr::spf spf(1e7 + 1);

  ll n, k;
  cin >> n >> k;

  ll ans = 0;
  FOR(i, 2, n + 1) if (spf.countfactors(i) >= k) ans++;
  cout << ans << el;

  return 0;
}
