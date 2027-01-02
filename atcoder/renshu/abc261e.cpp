// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, c;
  cin >> n >> c;

  vc<int> mapping(32, 1); // 0 = zero, 1 = identity, 2 = flip, 3 = one
  ll cur = c;
  FOR(n) {
    ll t, a;
    cin >> t >> a;
    if (t == 1) {
      // and
      FOR(b, 32) {
        ll mask = 1ll << b;
        if (a & mask)
          continue;
        mapping[b] = 0;
      }
    } else if (t == 2) {
      // or
      FOR(b, 32) {
        ll mask = 1ll << b;
        if (!(a & mask))
          continue;
        mapping[b] = 3;
      }
    } else if (t == 3) {
      // xor
      FOR(b, 32) {
        ll mask = 1ll << b;
        if (a & mask) {
          if (mapping[b] == 1)
            mapping[b] = 2;
          else if (mapping[b] == 2)
            mapping[b] = 1;
          else if (mapping[b] == 0)
            mapping[b] = 3;
          else
            mapping[b] = 0;
        }
      }
    }

    ll ans = 0;
    FOR(b, 32) {
      ll mask = 1ll << b;
      ll cb = cur & mask;
      if (mapping[b] == 3)
        ans |= mask;
      else if (mapping[b] == 0)
        continue;
      else if (mapping[b] == 1)
        ans |= cb;
      else {
        if (!cb)
          ans |= mask;
      }
    }
    cout << ans << el;
    cur = ans;
  }

  return 0;
}
