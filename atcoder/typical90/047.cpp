// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vc<u8> S(n), T(n);
  {
    string s, t;
    cin >> s >> t;
    FOR(i, n) {
      if (s[i] == 'R')
        S[i] = 1;
      else if (s[i] == 'G')
        S[i] = 2;
      else
        S[i] = 4;
      if (t[i] == 'R')
        T[i] = 1;
      else if (t[i] == 'G')
        T[i] = 2;
      else
        T[i] = 4;
    }
  }

  auto check = [&](ll ss, ll ts, ll len) {
    ll v = S[ss] == T[ts] ? S[ss] : (S[ss] | T[ts]) ^ 7;
    FOR(i, 1, len) {
      ll dv = S[ss + i] == T[ts + i] ? S[ss + i] : (S[ss + i] | T[ts + i]) ^ 7;
      if (dv != v)
        return 0;
    }
    return 1;
  };

  ll ans = 0;
  FOR(l, 1, n + 1) ans += check(0, n - l, l);
  FOR(l, 1, n + 1) ans += check(n - l, 0, l);
  ans -= check(0, 0, n);
  cout << ans << el;

  return 0;
}
