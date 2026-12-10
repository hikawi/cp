// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  vc<uset<ll>> S(n);
  FOR(i, n) {
    ll c;
    cin >> c;
    S[i].insert(c);
  }

  FOR(q) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    // aからbに移す
    if (len(S[a]) < len(S[b])) {
      for (auto c : S[a])
        S[b].insert(c);
      S[a].clear();
      cout << len(S[b]) << el;
    } else {
      for (auto c : S[b])
        S[a].insert(c);
      S[b].clear();
      swap(S[a], S[b]);
      cout << len(S[b]) << el;
    }
  }

  return 0;
}
