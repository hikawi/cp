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

  auto hamming = [&](string &s, string &t) {
    if (len(s) != len(t))
      return infty<ll>;
    ll c = 0;
    FOR(i, len(s)) c += s[i] != t[i];
    return c;
  };

  vi ans(n);
  FOR(m) {
    string t;
    cin >> t;
    bool f = 0;
    vi cands;
    FOR(i, n) {
      ll v = hamming(S[i], t);
      if (v == 0) {
        f = 1;
        ans[i]++;
        break;
      }
      if (v == 1)
        cands.push_back(i);
    }

    if (!f && len(cands) == 1) {
      ans[cands.front()]++;
    }
  }

  for (auto a : ans)
    cout << a << el;

  return 0;
}
