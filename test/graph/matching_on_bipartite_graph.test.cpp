// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/bipartitematching"

#include "base.hpp"
#include "flow/bipartitematch.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll l, r, m;
  cin >> l >> r >> m;
  skr::bipartitematch<int> bpm(l, r);
  FOR(m) {
    ll a, b;
    cin >> a >> b;
    bpm.add(a, b);
  }

  auto ans = bpm.match();
  cout << len(ans) << el;
  for (auto &[a, b] : ans)
    cout << a << " " << b << el;

  return 0;
}
