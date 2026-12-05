// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<vi> A(n, vi(n));
  FOR(i, n) FOR(j, n) cin >> A[i][j];

  deque<tii> Q; // (cost, count, cur, curparity)
  Q.emplace_back(1, 0, 1);
  vi D(n * n, infty<ll>);

  int dx[] = {0, 0, 1, -1};
  int dy[] = {1, -1, 0, 0};

  ll ans = infty<ll>;
  while (!Q.empty()) {
    auto [cost, cur, par] = POP(Q);
    if (cur == (n * n) - 1) {
      chmin(ans, cost);
      continue;
    }
    if (D[cur] < cost)
      continue;
    ll x = cur % n, y = cur / n;

    FOR(i, 4) {
      ll nx = x + dx[i], ny = y + dy[i];
      if (nx < 0 || nx >= n || ny < 0 || ny >= n || D[ny * n + nx] <= cost + 1)
        continue;
      if (par && A[ny][nx] >= A[y][x])
        continue;
      if (!par && A[ny][nx] <= A[y][x])
        continue;
      Q.emplace_back(cost + 1, ny * n + nx, !par);
      D[ny * n + nx] = cost + 1;
    }
  }
  cout << (ans == infty<ll> ? -1 : ans) << el;

  return 0;
}
