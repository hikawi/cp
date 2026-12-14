// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

void solve() {
  INT(n);
  VEC(ll, A, n);

  ll i = 0, j = n - 1;
  while (A[i] == A[j]) {
    i++;
    j--;
  }

  bool ans = i >= j;

  {
    vi nx;
    for (auto a : A)
      if (a != A[i])
        nx.push_back(a);

    ll a = 0, b = len(nx) - 1;
    while (nx[a] == nx[b]) {
      a++;
      b--;
    }
    ans = ans || a >= b;
  }

  {
    vi nx;
    for (auto a : A)
      if (a != A[j])
        nx.push_back(a);

    ll a = 0, b = len(nx) - 1;
    while (nx[a] == nx[b]) {
      a++;
      b--;
    }
    ans = ans || a >= b;
  }

  if (ans)
    YES;
  else
    NO;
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
