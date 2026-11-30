// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/mod.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  ll mod = 1e9 + 7;

  // n = 4
  // k = 1 => [1][2][3][4][1 2][1 3][1 4][2 3][2 4][3 4][1 2 3][1 2 4][1 3 4][2 3 4][1 2 3 4]
  // NG = [1 2][1 2 3][1 2 4][1 2 3 4] [2 3][2 3 4] [3 4] [1 3 4]!!!

  // (any, 1, 2, any) = 2^2 - 2 = 2
  // (any, 2, 3, any) = 2^2 - 2 = 2
  // (any, 3, 4, any) = 2^2 - 2 = 2

  vi P(n + 1);
  P[0] = 1;
  FOR(i, 1, n + 1) P[i] = (P[i - 1] * 2) % mod;

  if (n <= 10) {
    dbg(P);
  }

  ll total = P[n] - 1, ng = 0;
  FOR(k, 1, n + 1) {
    cout << euclidmod(total - ng, mod) << el;
    // 差がkである組み合わせを全部ngとする
    ng = (ng + euclidmod(P[n - k], mod)) % mod;
  }

  return 0;
}
