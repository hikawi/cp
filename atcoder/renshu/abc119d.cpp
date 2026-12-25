// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll a, b, q;
  cin >> a >> b >> q;
  VEC(ll, S, a);
  VEC(ll, T, b);
  sort(all(S));
  sort(all(T));

  FOR(q) {
    ll x;
    cin >> x;

    ll ans = infty<ll>;
    {
      auto lbs = LB(S, x);
      if (lbs > 0) {
        // go left
        ll cur = abs(x - S[lbs - 1]);
        auto lbt = LB(T, S[lbs - 1]);
        if (lbt > 0)
          chmin(ans, cur + abs(S[lbs - 1] - T[lbt - 1]));
        if (lbt < len(T))
          chmin(ans, cur + abs(S[lbs - 1] - T[lbt]));
      }
      if (lbs < len(S)) {
        // go right
        ll cur = abs(x - S[lbs]);
        auto lbt = LB(T, S[lbs]);
        if (lbt > 0)
          chmin(ans, cur + abs(S[lbs] - T[lbt - 1]));
        if (lbt < len(T))
          chmin(ans, cur + abs(S[lbs] - T[lbt]));
      }
    }
    {
      auto lbt = LB(T, x);
      if (lbt > 0) {
        // go left
        ll cur = abs(x - T[lbt - 1]);
        auto lbs = LB(S, T[lbt - 1]);
        if (lbs > 0)
          chmin(ans, cur + abs(T[lbt - 1] - S[lbs - 1]));
        if (lbs < len(T))
          chmin(ans, cur + abs(T[lbt - 1] - S[lbs]));
      }
      if (lbt < len(T)) {
        // go right
        ll cur = abs(x - T[lbt]);
        auto lbs = LB(S, T[lbt]);
        if (lbs > 0)
          chmin(ans, cur + abs(T[lbt] - S[lbs - 1]));
        if (lbt < len(T))
          chmin(ans, cur + abs(T[lbt] - S[lbs]));
      }
    }
    cout << ans << el;
  }

  return 0;
}
