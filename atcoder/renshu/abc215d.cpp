// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "nt/spf.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  VEC(ll, A, n);
  skr::spf spf(1e5 + 9);

  vi ans(m + 1, 1);
  set<ll> uniq;
  for (auto a : A) {
    auto fact = spf.factorize(a);
    for (auto f : fact)
      uniq.insert(f);
  }

  for (auto a : uniq) {
    for (ll v = a; v <= m; v += a)
      ans[v] = 0;
  }

  vi a;
  FOR(i, 1, m + 1) {
    if (ans[i])
      a.push_back(i);
  }

  cout << len(a) << el;
  for (auto v : a)
    cout << v << el;

  return 0;
}
