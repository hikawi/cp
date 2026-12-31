// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  VEC(ll, A, n);

  auto check = [&](ll v) {
    dbg(v);
    ll ck = k;
    FOR(i, n) {
      if (A[i] >= v)
        continue;
      ll d = v - A[i];
      ll a = i + 1;
      ll need = (d + a - 1) / a;
      if (ck < need)
        return false;
      ck -= need;
    }
    return true;
  };

  cout << ll(binary_search(check, 0, infty<ll>)) << el;

  return 0;
}
