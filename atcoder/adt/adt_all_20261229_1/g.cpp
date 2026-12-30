// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  constexpr ll lim = 1e7 + 9;
  ll a, n;
  cin >> a >> n;

  vi D(lim, infty<ll>);
  deque<pi> PQ;
  D[1] = 0;
  PQ.emplace_back(0, 1);
  while (!PQ.empty()) {
    auto [cost, u] = POP(PQ);
    // cerr << cost << "," << u << el;
    if (D[u] != cost)
      continue;
    if (u * a <= lim && D[u * a] > cost + 1) {
      D[u * a] = cost + 1;
      PQ.emplace_back(cost + 1, u * a);
    }
    if (u >= 10 && u % 10 != 0) {
      ll p = 1, cur = u;
      while (cur) {
        p *= 10;
        cur /= 10;
      }
      p /= 10;
      ll nx = p * (u % 10) + (u / 10);
      // cerr << u << " -> " << nx << el;
      if (nx < lim && D[nx] > cost + 1) {
        D[nx] = cost + 1;
        PQ.emplace_back(cost + 1, nx);
      }
    }
  }
  if (D[n] == infty<ll>)
    cout << -1 << el;
  else
    cout << D[n] << el;

  return 0;
}
