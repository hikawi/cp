// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "flow/bipartitematch.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, k;
  cin >> n >> m >> k;
  skr::bipartitematch<int> bpm(n, m);
  FOR(k) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    bpm.add(a, b);
  }

  auto ans = bpm.match();
  cout << len(ans) << el;
  for (auto [a, b] : ans) {
    cout << a + 1 << " " << b + 1 << el;
  }

  return 0;
}
