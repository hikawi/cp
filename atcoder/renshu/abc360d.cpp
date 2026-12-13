// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, t;
  cin >> n >> t;
  string s;
  cin >> s;
  VEC(ll, X, n);

  vi left, right;
  FOR(i, n) {
    if (s[i] == '0')
      left.push_back(X[i]);
    else
      right.push_back(X[i]);
  }

  sort(all(left));
  sort(all(right));

  ll ans = 0;
  for (auto l : left) {
    auto lb = LB(right, l - 2 * t);
    auto ub = UB(right, l);
    ans += max(ub - lb, 0ll);
  }
  for (auto r : right) {
    auto lb = LB(left, r);
    auto ub = UB(left, r + 2 * t);
    ans += max(ub - lb, 0ll);
  }

  cout << ans / 2 << el;

  return 0;
}
