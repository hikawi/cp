// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "geometry/argumentsort.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n;
  cin >> n;
  vc<pi> A(n);
  FOR(i, n) cin >> A[i].first >> A[i].second;
  sort(all(A), skr::argcomparator{});

  vc<pi> fin;
  FOR(2) fin.append_range(A);

  ll i = 0, j = 0, ans = 0;
  while (i < n) {
    chmax(j, i + 1);
    while (j < i + n) {
      ll cross = fin[i].first * fin[j].second - fin[i].second * fin[j].first;
      if (cross < 0)
        break;
      j++;
    }
    chmax(ans, j - i);
    chmax(ans, n - (j - i));
    i++;
  }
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
