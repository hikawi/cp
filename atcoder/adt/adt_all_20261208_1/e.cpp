// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  string s;
  cin >> n >> k >> s;
  sort(all(s));

  auto haspalin = [&]() {
    FOR(i, n - k + 1) {
      string t = s.substr(i, k);
      string r = t;
      reverse(all(r));
      if (t == r)
        return true;
    }
    return false;
  };

  ll ans = 0;
  do {
    ans += !haspalin();
  } while (next_permutation(all(s)));
  cout << ans << el;

  return 0;
}
