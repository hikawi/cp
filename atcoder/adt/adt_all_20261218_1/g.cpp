// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll l, r;
  cin >> l >> r;
  vc<pi> ans;

  while (l < r) {
    if (l & 1) {
      ans.emplace_back(l, l + 1);
      l++;
      continue;
    }

    FOR_R(e, 62) {
      ll p = 1ll << e;
      if (l % p)
        continue;
      ll ar = l + p;
      if (ar <= r) {
        ans.push_back({l, l + p});
        l = l + p;
        break;
      }
    }
  }

  cout << len(ans) << el;
  for (auto &[l, r] : ans)
    cout << l << " " << r << el;

  return 0;
}
