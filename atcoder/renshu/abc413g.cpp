// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w, k;
  cin >> h >> w >> k;
  vc<vi> rows(h), cols(w);
  FOR(k) {
    ll r, c;
    cin >> r >> c;
    r--, c--;
    rows[r].push_back(c);
    cols[c].push_back(r);
  }
  for (auto &v : rows)
    sort(all(v));
  for (auto &v : cols)
    sort(all(v));

  deque<ll> Q;
  uset<ll> V;
  Q.push_back(0);
  V.insert(0);

  while (!Q.empty()) {
    auto id = POP(Q);
    auto x = id % w, y = id / w;
  }

  No;

  return 0;
}
