// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

bool b = 0;

void solve() {
  ll n;
  cin >> n;

  vi M(n + 1, -1);

  auto ask = [&](ll p) {
    if (M[p] != -1)
      return M[p];
    ll a;
    cout << "? " << p << endl;
    cin >> a;
    return M[p] = a;
  };

  if (n == -1) {
    b = 1;
    return;
  }

  if (n == 1) {
    ll a = ask(1);
    cout << "! " << a << endl;
    return;
  }
  if (n == 2) {
    ll a = ask(1);
    ll b = ask(2);
    cout << "! " << max(a, b) << endl;
    return;
  }

  ll l = 0, r = n, cand = 0;

  while (l < r) {
    ll m = (l + r) / 2;
    ll a = ask(m + 1);
    if (m + 2 <= n) {
      ll b = ask(m + 2);
      chmax(cand, max(a, b));
      if (a < b)
        l = m + 1;
      else
        r = m;
    } else {
      cout << "! " << MAX(M) << endl;
      return;
    }
  }
  cout << "! " << max(MAX(M), cand) << endl;
}

int main() {
  ios_base::sync_with_stdio(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t-- && !b)
    solve();

  return 0;
}
