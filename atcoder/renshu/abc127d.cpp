// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;

  map<ll, ll> M;
  FOR(n) {
    ll a;
    cin >> a;
    M[a]++;
  }

  FOR(m) {
    ll b, c;
    cin >> b >> c;
    auto it = M.lower_bound(c);
    if (it == M.begin())
      continue;
    vc<pi> nx;
    for (auto i = M.begin(); i != it;) {
      if (!b)
        break;
      ll d = min(b, i->second);
      b -= d;
      i->second -= d;
      nx.emplace_back(c, d);
      if (!i->second)
        i = M.erase(i);
      else
        i++;
    }
    for (auto [k, v] : nx)
      M[k] += v;
  }

  ll s = 0;
  for (auto &[k, v] : M)
    s += k * v;
  cout << s << el;

  return 0;
}
