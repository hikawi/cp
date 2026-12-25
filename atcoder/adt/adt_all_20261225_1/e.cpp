// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  VEC(string, S, n);
  set<string> seen;
  FOR(m) {
    string s;
    cin >> s;
    seen.insert(s);
  }

  for (auto &s : S)
    if (seen.count(s))
      Yes;
    else
      No;

  return 0;
}
