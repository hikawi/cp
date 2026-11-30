// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/modint.hpp"
#include "misc/utils.hpp"

using mint = skr::mint1000000007;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  string s;
  cin >> n >> s;

  string atcoder = "atcoder";
  umap<char, ll> I;
  FOR(i, len(atcoder)) I[atcoder[i]] = i;

  vc<vi> P(7);
  vc<vc<mint>> V(7);
  vc<vc<mint>> S(7);
  FOR(i, n) {
    auto c = s[i];
    if (I.find(c) == I.end())
      continue;
    P[I[c]].push_back(i);
  }

  V[0].resize(P[0].size(), 1);
  S[0].resize(P[0].size(), 0);
  partial_sum(V[0].begin(), V[0].end(), S[0].begin());

  FOR(i, 1, 7) {
    V[i].resize(P[i].size());
    S[i].resize(P[i].size());
    dbg(P[i]);

    FOR(j, P[i].size()) {
      auto ub = UB(P[i - 1], P[i][j]);
      ub--;

      mint v = 0;
      if (ub >= 0) {
        v = S[i - 1][ub];
      }

      V[i][j] = v;
      S[i][j] = v;
      if (j)
        S[i][j] += S[i][j - 1];
    }
  }

  cout << SUM<mint>(V[6]).val() << el;

  return 0;
}
