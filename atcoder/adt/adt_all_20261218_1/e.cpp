// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  set<pi> edges;
  FOR(m) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    edges.emplace(u, v);
  }

  ll ans = m;
  FOR(mask, 1ll << n) {
    vi left, right;
    ll cur = mask;
    FOR(i, n) {
      if (cur & 2)
        left.push_back(i);
      else
        right.push_back(i);
      cur >>= 1;
    }

    set<pi> cpy = edges;
    FOR(i, len(left)) FOR(j, i + 1, len(left)) {
      cpy.erase({left[i], left[j]});
      cpy.erase({left[j], left[i]});
    }
    FOR(i, len(right)) FOR(j, i + 1, len(right)) {
      cpy.erase({right[i], right[j]});
      cpy.erase({right[j], right[i]});
    }
    ans = min(ans, len(edges) - len(cpy));
  }
  cout << ans << el;

  return 0;
}
