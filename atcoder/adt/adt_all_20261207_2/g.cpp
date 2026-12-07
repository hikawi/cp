// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  deque<pi> Q;
  FOR(i, q) {
    ll l, r, v;
    cin >> l >> r >> v;
    Q.emplace_back(l, v);
    Q.emplace_back(r + 1, -v);
  }
  sort(all(Q));

  umap<ll, ll> S;
  FOR(i, 1, n + 1) {
    while (!Q.empty() && Q.front().first == i) {
      auto [j, v] = POP(Q);
      if (v > 0) {
        S[v]++;
      } else {
        S[-v]--;
        if (S[-v] <= 0)
          S.erase(-v);
      }
    }
    cout << len(S) << " ";
  }
  cout << el;

  return 0;
}
