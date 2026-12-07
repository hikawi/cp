// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  string n;
  ll k;
  cin >> n >> k;

  if (n == "0") {
    cout << 0 << el;
    return 0;
  }

  FOR(k) {
    u128 value = 0;
    u128 p = 1;
    FOR_R(i, len(n)) {
      value += p * (n[i] - '0');
      p *= 8;
    }

    string nx;
    while (value) {
      ll v = value % 9;
      if (v == 8)
        v = 5;
      nx.push_back('0' + v);
      value /= 9;
    }
    reverse(all(nx));
    n = nx;
  }

  cout << n << el;

  return 0;
}
