// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "graph/basegraph.hpp"
#include "graph/toposort.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, k;
  cin >> n >> m >> k;
  skr::graph<int, true> G(n);
  set<pi> S;
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    G.add(a, b, 1);
    S.emplace(a, b);
    S.emplace(b, a);
  }
  G.build();

  auto order = skr::toposort(G);
  if (order.empty()) {
    cout << -1 << el;
    return 0;
  }

  vc<vi> ans;
  ans.push_back(order);

  // swap 1
  set<vi> seen;
  seen.insert(order);
  queue<vi> q;
  q.push(order);

  while (!q.empty() && ans.size() < k) {
    vi cur = q.front();
    q.pop();
    FOR(i, n - 1) {
      if (!S.count({cur[i], cur[i + 1]})) {
        vi nxt = cur;
        swap(nxt[i], nxt[i + 1]);
        if (!seen.count(nxt)) {
          seen.insert(nxt);
          ans.push_back(nxt);
          q.push(nxt);
          if (ans.size() == k)
            break;
        }
      }
    }
  }

  if (len(ans) < k) {
    cout << -1 << el;
    return 0;
  }

  for (auto &v : ans) {
    for (auto a : v)
      cout << a + 1 << " ";
    cout << el;
  }

  return 0;
}
