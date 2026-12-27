// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;

  ll ok = k;
  ll ct = 0;
  map<pi, ll> M;
  FOR(n) {
    ll a, b, c;
    cin >> a >> b >> c;
    chmax(ct, a);
    while (!M.empty() && (M.begin()->first.first <= ct || ok < c)) {
      ok += M.begin()->first.second;
      chmax(ct, M.begin()->first.first);
      M.begin()->second--;
      if (M.begin()->second <= 0)
        M.erase(M.begin());
    }
    assert(ok >= c);
    ok -= c;
    M[{ct + b, c}]++;
    cout << ct << el;
  }

  return 0;
}
