// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  ll n, x;
  cin >> n >> x;
  VEC(ll, A, n);

  string ans = "-";
  FOR(i, 1, n) {
    if (A[i] >= A[i - 1]) {
      ans.push_back('-');
      continue;
    }

    vc<pi> choices;
    if (A[i] * x >= A[i - 1])
      choices.emplace_back(A[i] * x, '*');
    if (A[i] + x >= A[i - 1])
      choices.emplace_back(A[i] + x, '+');
    sort(all(choices));

    if (len(choices) == 0 || choices.back().first < A[i - 1]) {
      cout << -1 << el;
      return;
    }

    A[i] = choices.front().first;
    ans.push_back(choices.front().second);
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
