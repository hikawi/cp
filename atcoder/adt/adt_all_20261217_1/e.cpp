// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  string s;
  cin >> n >> s;

  ll ans = infty<ll>;

  string goal1, goal2;
  FOR(i, 2 * n) {
    if (i % 2 == 0) {
      goal1.push_back('A');
      goal2.push_back('B');
    } else {
      goal1.push_back('B');
      goal2.push_back('A');
    }
  }

  auto until = [&](string s, string goal) {
    dbg(s);
    dbg(goal);
    ll n = len(s);
    ll i = 0, j = 0;
    ll c = 0;
    while (i < n) {
      if (s[i] == goal[i]) {
        i++;
        continue;
      }

      // find next different color?
      j = max(j, i + 1);
      while (j < n && s[j] == s[i])
        j++;
      if (j >= n) {
        cerr << "uh oh\n";
        break;
      }

      c += j - i;
      if (s[i] == 'B') {
        s[i] = 'A';
        s[j] = 'B';
      } else {
        s[i] = 'B';
        s[j] = 'A';
      }
      i++;
    }
    return c;
  };

  chmin(ans, until(s, goal1));
  chmin(ans, until(s, goal2));
  cout << ans << el;

  return 0;
}
