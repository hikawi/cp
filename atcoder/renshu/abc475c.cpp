// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, s, l;
  cin >> n >> s >> l;
  VEC(ll, A, n - 1);
  s--;
  dbg(s, A);

  ll ans = 0;

  FOR(left, s) {
    ll cost = 0, pos = s;
    uset<ll> S;
    S.insert(pos);
    while (pos > left) {
      cost += A[pos - 1];
      if (cost > l)
        break;
      S.insert(--pos);
    }
    if (cost > l) {
      chmax(ans, len(S));
      continue;
    }

    while (pos < n - 1) {
      cost += A[pos];
      if (cost > l)
        break;
      S.insert(++pos);
    }
    chmax(ans, len(S));
  }
  FOR(right, s, n) {
    ll cost = 0, pos = s;
    uset<ll> S;
    S.insert(pos);
    while (pos < right) {
      cost += A[pos];
      if (cost > l)
        break;
      S.insert(++pos);
    }
    if (cost > l) {
      chmax(ans, len(S));
      continue;
    }

    while (pos > 0) {
      cost += A[pos - 1];
      if (cost > l)
        break;
      S.insert(--pos);
    }
    chmax(ans, len(S));
  }

  cout << ans << el;

  return 0;
}
