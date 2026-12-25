// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, a;
  cin >> n >> a;

  ll cur = 0;
  FOR(n) {
    ll t;
    cin >> t;
    chmax(cur, t);
    cur += a;
    cout << cur << el;
  }

  return 0;
}
