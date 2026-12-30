// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

void solve() {
  ll n;
  cin >> n;
  set<int> S;
  vi A(n);
  FOR(i, n) {
    cin >> A[i];
    S.insert(A[i]);
  }

  FOR_R(i, n) FOR_R(j, i + 1) {
    if (S.count(A[i]) && S.count(A[j]) && S.count(A[i] + A[j])) {
      S.erase(A[i] + A[j]);
    }
  }
  cout << n - len(S) << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
