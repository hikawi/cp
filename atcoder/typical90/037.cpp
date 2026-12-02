// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"

ll op(ll a, ll b) {
  return max(a, b);
}

ll e() {
  return -1;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll w, n;
  cin >> w >> n;
  vi L(n + 1), R(n + 1), V(n + 1);
  FOR(i, 1, n + 1) cin >> L[i] >> R[i] >> V[i];

  // dp[i][w] := 1->i items, what is the maximum thing to get to w mg
  vc<skr::segtree<ll, op, e>> dp(n + 1, skr::segtree<ll, op, e>(20009));
  dp[0].set(10000, 0);
  FOR(i, 1, n + 1) {
    FOR(j, 10000, 20001) {
      ll erabanai = -1, erabu = -1;
      erabanai = dp[i - 1].prod(j, j + 1);
      // 選ぶ
      {
        ll lb = j - R[i];
        ll ub = j - L[i];
        ll v = dp[i - 1].prod(lb, ub + 1);
        if (v >= 0) {
          erabu = v + V[i];
        }
      }

      ll mx = max(erabanai, erabu);
      dp[i].set(j, mx);
    }
  }
  cout << dp[n].prod(w + 10000, w + 10001) << el;

  return 0;
}
