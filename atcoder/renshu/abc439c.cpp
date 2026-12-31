// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  umap<ll, ll> S;
  for (ll x = 1; x <= 3165; x++) {
    if (x * x + (x + 1) * (x + 1) > n)
      break;
    for (ll y = x + 1; y <= 3165; y++) {
      ll v = x * x + y * y;
      if (v <= n)
        S[v]++;
      else
        break;
    }
  }

  vi ans;
  for (auto [k, v] : S)
    if (v == 1 && k <= n)
      ans.push_back(k);
  sort(all(ans));

  cout << len(ans) << el;
  for (auto a : ans)
    cout << a << " ";
  cout << el;

  return 0;
}
