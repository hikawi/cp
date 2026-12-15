// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  ll n, k;
  cin >> n >> k;

  vi ans;
  ans.push_back(1);
  while (len(ans) <= n) {
    if (ans.back() == 1)
      ans.push_back(0b11);
    else
      ans.push_back(ans.back() << 1);
  }

  if (len(ans) < k) {
    NO;
    return;
  }

  YES;
  cout << len(ans) << el;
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
