// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  vc<pi> Q;
  set<ll> avail;
  FOR(i, n) avail.insert(i);

  FOR(q) {
    ll a;
    cin >> a;

    if (a == 1) {
      ll b;
      cin >> b;
      b--;
      if (avail.count(b))
        avail.erase(b);
      else
        avail.insert(b);
      Q.emplace_back(a, b);
    } else {
      char b;
      cin >> b;
      Q.emplace_back(a, b);
    }
  }

  string ans(n, ' ');
  for (auto [t, v] : Q | views::reverse) {
    if (t == 2) {
      for (auto i : avail)
        if (ans[i] == ' ')
          ans[i] = char(v);
      avail.clear();
    } else if (ans[v] == ' ') {
      if (avail.count(v))
        avail.erase(v);
      else
        avail.insert(v);
    }
  }

  FOR(i, n) if (ans[i] == ' ') ans[i] = 'a';
  cout << ans << el;

  return 0;
}
