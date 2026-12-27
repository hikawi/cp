// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vi R(n, -1), C(n, -1);

  FOR(m) {
    int r, c;
    cin >> r >> c;
    r--, c--;

    int br = R[r], bc = C[c];
    if (C[br] == r) {
      C[br] = -1;
    }
    if (R[bc] == c) {
      R[bc] = -1;
    }
    R[r] = c;
    C[c] = r;
  }

  ll ans = 0;
  for (auto r : R)
    ans += r != -1;
  cout << ans << el;

  return 0;
}
