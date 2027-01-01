// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, c;
  cin >> n >> c;
  vvc<pi> C(c + 1);
  vc<tii> V;
  FOR(n) {
    ll s, t, v;
    cin >> s >> t >> v;
    V.emplace_back(s, t, v);
  }
  sort(all(V));

  ll ans = 0;     // max(active+free)
  set<pi> active; // (ts, channel)
  for (auto [s, t, v] : V) {
    // 同じができるならもっとやれ。答えかわらん
    if (active.count({s, v})) {
      active.erase({s, v});
      active.emplace(t, v);
      continue;
    }

    // <sに終わったActive
    if (!active.empty() && active.begin()->first < s) {
      active.erase(active.begin());
      active.emplace(t, v);
      continue;
    }

    // new
    active.emplace(t, v);
    chmax(ans, len(active));
  }

  cout << ans << el;

  return 0;
}
