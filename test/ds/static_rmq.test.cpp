// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#define PROBLEM "https://judge.yosupo.jp/problem/staticrmq"

#include "base.hpp"
#include "ds/sparsetable.hpp"

ll op(ll a, ll b) {
  return min(a, b);
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);

  skr::sparsetable<ll, op> table(A);
  FOR(q) {
    ll l, r;
    cin >> l >> r;
    cout << table.query(l, r) << el;
  }

  return 0;
}
