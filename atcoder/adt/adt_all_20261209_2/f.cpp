// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;
  VEC(string, S, h);
  VEC(string, T, h);

  vc<string> ST, TT;
  ST.reserve(w);
  TT.reserve(w);
  FOR(x, w) {
    string s, t;
    s.reserve(w);
    t.reserve(w);
    FOR(y, h) {
      s.push_back(S[y][x]);
      t.push_back(T[y][x]);
    }
    ST.push_back(s);
    TT.push_back(t);
  }

  sort(all(ST));
  sort(all(TT));

  FOR(i, w) {
    if (ST[i] != TT[i]) {
      No;
      return 0;
    }
  }
  Yes;

  return 0;
}
