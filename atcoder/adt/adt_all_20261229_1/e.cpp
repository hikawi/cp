// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string s, t;
  cin >> s >> t;

  vc<pi> rles, rlet;
  for (auto c : s) {
    if (rles.empty() || rles.back().first != c)
      rles.emplace_back(c, 0);
    rles.back().second++;
  }
  for (auto c : t) {
    if (rlet.empty() || rlet.back().first != c)
      rlet.emplace_back(c, 0);
    rlet.back().second++;
  }

  if (len(rles) != len(rlet)) {
    No;
    return 0;
  }

  FOR(i, len(rles)) {
    auto [c1, v1] = rles[i];
    auto [c2, v2] = rlet[i];
    if (c1 != c2 || v1 > v2 || (v1 < v2 && v1 == 1)) {
      No;
      return 0;
    }
  }
  Yes;

  return 0;
}
