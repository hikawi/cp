// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;

  double ans = 0;
  FOR(i, n) {

    auto [ox, oy] = A[i];

    // iを固定して、全部を見る。ローカル座標に変更
    vc<pi> local;
    local.reserve(n - 1);
    FOR(j, n) if (j != i) local.emplace_back(A[j].first - ox, A[j].second - oy);

    // atan2を使わずにソート
    sort(all(local), [](pi &a, pi &b) {
      ll pa = a.second < 0;
      ll pb = b.second < 0;
      if (pa != pb) {
        return pa < pb;
      }

      ll cross = a.first * b.second - a.second * b.first;
      return cross >= 0;
    });

    dbg(A[i]);
    dbg(local);

    // 尺取り法のため
    vc<pi> final;
    concat(final, local, local);

    // 尺取り法
    // Most Brilliant Starry Skyのように？
    double pi = numbers::pi_v<double>;
    ll j = 0, k = 0;
    while (j < n - 1) {
      auto [ax, ay] = final[j];
      if (k < j)
        k = j;
      while (k < 2 * (n - 1)) {
        auto [bx, by] = final[k];
        double deg = atan2(ax * by - ay * bx, ax * bx + ay * by) * (180.0 / pi);
        chmax(ans, abs(deg));
        if (deg < 0)
          break;
        k++;
      }

      auto [cx, cy] = final[k - 1];
      double deg = atan2(ax * cy - ay * cx, ax * cx + ay * cy) * (180.0 / pi);
      chmax(ans, abs(deg));
      j++;
    }

    dbg(ans);
  }
  cout << ans << el;

  return 0;
}
