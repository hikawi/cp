// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w, k;
  cin >> h >> w >> k;
  VEC(string, S, h);

  ll ans = infty<ll>;

  // 各行をチェックしてまいる
  auto checkrow = [&](ll row) {
    if (k > w)
      return;
    ll os = 0, dots = 0;
    FOR(i, k) {
      if (S[row][i] == 'o')
        os++;
      else if (S[row][i] == '.')
        dots++;
    }
    if (os + dots == k)
      chmin(ans, dots);
    ll i = 0;
    while (i < w) {
      if (i + k - 1 >= w)
        break;

      if (os + dots == k)
        chmin(ans, dots);

      if (i + k < w) {
        if (S[row][i + k] == 'o')
          os++;
        else if (S[row][i + k] == '.')
          dots++;
      }
      if (S[row][i] == 'o')
        os--;
      else if (S[row][i] == '.')
        dots--;
      i++;
    }
  };

  // 各列をチェックしてまいる
  auto checkcol = [&](ll col) {
    if (k > h)
      return;
    ll os = 0, dots = 0;
    FOR(i, k) {
      if (S[i][col] == 'o')
        os++;
      else if (S[i][col] == '.')
        dots++;
    }
    if (os + dots == k)
      chmin(ans, dots);
    ll i = 0;
    while (i < h) {
      if (i + k - 1 >= h)
        break;

      if (os + dots == k)
        chmin(ans, dots);

      if (i + k < h) {
        if (S[i + k][col] == 'o')
          os++;
        else if (S[i + k][col] == '.')
          dots++;
      }
      if (S[i][col] == 'o')
        os--;
      else if (S[i][col] == '.')
        dots--;
      i++;
    }
  };

  FOR(y, h) checkrow(y);
  FOR(x, w) checkcol(x);

  if (ans == infty<ll>)
    cout << -1 << el;
  else
    cout << ans << el;

  return 0;
}
