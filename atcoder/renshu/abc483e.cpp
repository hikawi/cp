// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "tree/trie.hpp"

skr::trie tr;
set<string> V;

ll dfs(const string &q, int u = 0, int d = 0, int k = 2) {
  if (k < 0)
    return 0;
  if (d == len(q)) {
    if (tr.endc(u) > 0) {
      V.insert(tr.build(u));
      return tr.endc(u);
    }
    return 0;
  }
  ll c = 0;
  tr.foreach (u, [&](int, char ch, int child) { c += dfs(q, child, d + 1, ch == q[d] ? k : k - 1); });
  return c;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  tr.reserve(n);
  vc<string> S;
  FOR(n) {
    string s;
    cin >> s;
    tr.insert(s);
    S.push_back(s);
  }

  ll ans = 0;
  for (auto &s : S) {
    if (V.count(s))
      continue;
    ll v = dfs(s) - 1;
    V.insert(s);
    ans += v;
  }
  cout << ans << el;

  return 0;
}
