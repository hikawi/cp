// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<pi> A(n);
  FOR(i, n) {
    A[i] = {0, i + 1};
    string s;
    cin >> s;
    for (auto c : s)
      if (c == 'o')
        A[i].first--;
  }
  sort(all(A));
  for (auto &p : A)
    cout << p.second << " ";
  cout << el;

  return 0;
}
