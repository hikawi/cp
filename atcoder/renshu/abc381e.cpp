// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  string s;
  cin >> n >> q >> s;

  vi mids, ones, twos;
  FOR(i, n) {
    if (s[i] == '/')
      mids.push_back(i);
    else if (s[i] == '1')
      ones.push_back(i);
    else
      twos.push_back(i);
  }
  mids.push_back(n);
  ones.push_back(n);
  twos.push_back(n);

  FOR(q) {
    ll l, r;
    cin >> l >> r;
    l--, r--;

    auto check = [&](ll side) {
      if (side == 0)
        return UB(mids, r) - LB(mids, l) > 0;

      // we want to find the first one that is in [l,r] that there are side count.
      auto lb1 = LB(ones, l);
      auto ub1 = UB(ones, r);
      if (ub1 - lb1 < side)
        return false;

      ll afterone = ones[lb1 + side - 1];

      // we want to find a '/' strictly after lastone
      auto lbs = LB(mids, afterone + 1);
      auto ubs = UB(mids, r);
      if (ubs - lbs < 1)
        return false;

      ll slash = mids[lbs];

      // now we want to count how many 2s strictly after
      auto lb2 = LB(twos, slash + 1);
      auto ub2 = UB(twos, r);
      return ub2 - lb2 >= side;
    };

    if (UB(mids, r) - LB(mids, l) <= 0) {
      cout << 0 << el;
      continue;
    }

    ll ans = binary_search(check, 0, n + 1);
    cout << ans * 2 + 1 << el;
  }

  return 0;
}
