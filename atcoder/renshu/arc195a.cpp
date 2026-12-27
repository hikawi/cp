// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

ll n, m;
map<ll, vi> M;
set<pi> V;
vi A, B;
ll c = 0;

void dfs(int i, int last = -1) {
  if (c >= 2)
    return;
  if (i >= m) {
    c++;
    return;
  }
  if (V.count({i, last}))
    return;
  if (M.find(B[i]) == M.end())
    return;
  ll bf = c;
  auto &v = M[B[i]];
  auto st = UB(v, last);
  FOR(j, st, len(v)) {
    dfs(i + 1, v[j]);
    if (c >= 2)
      return;
  }
  if (c == bf)
    V.insert({i, last});
  if (c >= 2)
    return;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n >> m;
  A.resize(n);
  B.resize(m);
  for (auto &a : A)
    cin >> a;
  for (auto &a : B)
    cin >> a;
  FOR(i, n) M[A[i]].push_back(i);

  dfs(0);
  if (c >= 2)
    Yes;
  else
    No;

  return 0;
}
