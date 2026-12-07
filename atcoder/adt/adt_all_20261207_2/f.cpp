// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;

  set<pi> takahashi, aoki;
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    takahashi.emplace(min(a, b), max(a, b));
  }
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    aoki.emplace(min(a, b), max(a, b));
  }

  bool ans = 0;
  vc<int> order(n);
  iota(all(order), 0);
  do {
    bool cur = 1;
    for (auto [u, v] : aoki) {
      auto fu = order[u], fv = order[v];
      if (fu > fv)
        swap(fu, fv);
      if (!takahashi.count({fu, fv})) {
        cur = 0;
        break;
      }
    }
    ans = ans | cur;
  } while (next_permutation(all(order)));

  if (ans)
    Yes;
  else
    No;

  return 0;
}
