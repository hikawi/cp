// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m, q;
  cin >> n >> m >> q;
  vc<pi> A(n); // (value, weight)
  FOR(i, n) cin >> A[i].second >> A[i].first;
  sort(rall(A));
  VEC(ll, X, m);

  FOR(q) {
    ll l, r;
    cin >> l >> r;
    l--, r--;

    map<ll, ll> Xp;
    FOR(i, m) {
      if (i >= l && i <= r)
        continue;
      Xp[X[i]]++;
    }

    ll cur = 0;
    for (auto &[v, w] : A) {
      auto lb = Xp.lower_bound(w);
      if (lb != Xp.end()) {
        lb->second--;
        if (lb->second <= 0)
          Xp.erase(lb);
        cur += v;
      }
    }
    cout << cur << el;
  }

  return 0;
}
