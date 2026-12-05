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

  mint ans = 1;
  FOR(n) {
    mint a = 0;
    FOR(6) {
      mint s;
      cin >> s;
      a += s;
    }
    ans *= a;
  }
  cout << ans << el;

  return 0;
}
