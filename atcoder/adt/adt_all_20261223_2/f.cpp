// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  vc<pi> P;
  FOR(n) {
    ll f, s;
    cin >> f >> s;
    P.emplace_back(s, f);
  }
  sort(rall(P));

  ll ans = 0;
  if (P[0].second != P[1].second) {
    chmax(ans, P[0].first + P[1].first);
  } else {
    chmax(ans, P[0].first + P[1].first / 2);
    chmax(ans, P[0].first / 2 + P[1].first);

    ll c = P[0].first;
    FOR(i, 2, n) {
      if (P[i].second != P[0].second) {
        chmax(ans, c + P[i].first);
        break;
      }
    }
  }

  cout << ans << el;

  return 0;
}
