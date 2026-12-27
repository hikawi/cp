// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/modint.hpp"

using mint = skr::mint998244353;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vi A(n + 1);
  FOR(i, 1, n + 1) cin >> A[i];

  mint ans;

  FOR(l, 1, n + 1) {
    // dp[i][j] :=
    // iが選んだ個数
    // jがlによる余り？
    vv(mint, dp, l + 1, l);
    dp[0][0] = 1;
    for (auto v : A | views::drop(1)) {
      FOR_R(cl, l) {
        FOR(amari, l) {
          dp[cl + 1][(amari + v) % l] += dp[cl][amari];
        }
      }
    }
    ans += dp[l][0];
  }
  cout << ans << el;

  return 0;
}
