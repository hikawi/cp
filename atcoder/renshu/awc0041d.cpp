// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  cin >> n >> k;
  vc<pi> A(n); // (def, atk)
  FOR(i, n) cin >> A[i].second >> A[i].first;
  sort(rall(A));

  struct S {
    ll cnt;
    ll sum;
  };

  auto op = [&](S a, S b) { return S{a.cnt + b.cnt, a.sum + b.sum}; };
  auto e = [&]() { return S{0, 0}; };
  skr::segtree<S, op, e> seg(1e6 + 9);

  auto query = [&]() {
    ll ck = k - 1;
    if (ck <= 0)
      return 0ll;
    if (seg.allprod().cnt < ck)
      return 0ll;
    if (seg.allprod().cnt == ck)
      return seg.allprod().sum;

    auto check = [&](ll v) {
      auto s = seg.prod(v, 1e6 + 9);
      return s.cnt >= ck;
    };

    ll l = binary_search(check, 0, 1e6 + 8);
    auto s = seg.prod(l + 1, 1e6 + 9);
    auto ans = s.sum;
    auto left = ck - s.cnt;
    ans += left * l;
    return ans;
  };

  ll ans = 0;
  for (auto &[def, atk] : A) {
    if (k == 1) {
      chmax(ans, def * atk);
    } else if (seg.allprod().cnt >= k - 1) {
      chmax(ans, def * (atk + query()));
    }

    auto s = seg.get(atk);
    s.cnt++;
    s.sum += atk;
    seg.set(atk, s);
  }
  cout << ans << el;

  return 0;
}
