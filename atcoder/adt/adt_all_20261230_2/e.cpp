// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  set<int> S;
  FOR(i, 1, 2 * n + 2) S.insert(i);

  while (1) {
    cout << *S.begin() << endl;
    S.erase(S.begin());
    ll v;
    cin >> v;
    S.erase(v);
    if (v == 0) {
      return 0;
    }
  }

  return 0;
}
