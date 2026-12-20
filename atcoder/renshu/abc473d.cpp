// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

ll n, k;
vi cur;

void dfs(ll left) {
  if (left == 0 && len(cur) == n) {
    for (auto a : cur)
      cout << a << " ";
    cout << el;
    return;
  }
  if (len(cur) >= n) {
    return;
  }
  if (left < 0) {
    return;
  }
  if (left == 0) {
    vi nx = cur;
    nx.resize(n);
    for (auto a : nx)
      cout << a << " ";
    cout << el;
    return;
  }
  if (len(cur) == n - 1) {
    // can decide last
    if (left % n == 0) {
      for (auto a : cur)
        cout << a << " ";
      cout << left / n << el;
    }
    return;
  }

  ll i = len(cur) + 1;
  for (ll v = 0; v * i <= left; v++) {
    cur.push_back(v);
    dfs(left - v * i);
    cur.pop_back();
  }
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n >> k;
  dfs(k);

  return 0;
}
