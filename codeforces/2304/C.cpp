// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

void solve() {
  ll n, s;
  cin >> n >> s;
  ll mn = (n * (n + 1)) / 2;
  if (s < mn) {
    cout << -1 << el;
    return;
  }

  vi ans(n);
  iota(all(ans), 1);
  ll d = (s - mn) / n;
  ll r = s - (mn + d * n);
  FOR(i, n) {
    ans[i] += d;
  }

  if (r > 0) {
    ll i = n - 1;
    while (r) {
      r--;
      ans[i--]++;
    }
  }

  for (auto a : ans)
    cout << a << " ";
  cout << el;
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
