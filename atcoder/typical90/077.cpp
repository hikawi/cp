// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "flow/bipartitematch.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll dx[] = {1, 1, 0, -1, -1, -1, 0, 1};
  ll dy[] = {0, 1, 1, 1, 0, -1, -1, -1};

  ll n, t;
  cin >> n >> t;
  skr::bipartitematch bpm(n, n);

  map<pi, vi> M;
  vc<pi> L, R;
  FOR(i, n) {
    ll x, y;
    cin >> x >> y;
    M[{x, y}].push_back(i);
    L.emplace_back(x, y);
  }

  FOR(i, n) {
    ll x, y;
    cin >> x >> y;
    R.emplace_back(x, y);
    FOR(j, 8) {
      ll nx = x + dx[j] * t, ny = y + dy[j] * t;
      if (M.find({nx, ny}) == M.end())
        continue;
      for (auto u : M[{nx, ny}]) {
        bpm.add(u, i);
      }
    }
  }

  auto ans = bpm.match();
  if (len(ans) < n) {
    No;
    return 0;
  }

  Yes;
  for (auto &[l, r] : ans) {
    auto [ax, ay] = L[l];
    auto [bx, by] = R[r];
    ll x = (bx - ax) / t, y = (by - ay) / t;
    FOR(i, 8) {
      if (dx[i] == x && dy[i] == y) {
        cout << i + 1 << " ";
        break;
      }
    }
  }

  return 0;
}
