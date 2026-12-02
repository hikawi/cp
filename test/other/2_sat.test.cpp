// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/two_sat"

#include "base.hpp"
#include "misc/twosat.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s, t;
  ll n, m;
  cin >> s >> t >> n >> m;
  skr::twosat sat(n);
  FOR(m) {
    ll a, b, c;
    cin >> a >> b >> c;
    ll u = abs(a) - 1, v = abs(b) - 1;
    sat.addor(u, a > 0, v, b > 0);
  }

  auto [b, ans] = sat.satisfies();
  cout << "s ";
  if (!b) {
    cout << "UNSATISFIABLE\n";
    return 0;
  }

  cout << "SATISFIABLE\nv ";
  FOR(i, n) {
    if (ans[i])
      cout << i + 1 << " ";
    else
      cout << -i - 1 << " ";
  }
  cout << "0" << el;

  return 0;
}
