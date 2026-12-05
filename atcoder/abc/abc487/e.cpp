// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/mod.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll mod = 998244353;

  ll a, b, k;
  cin >> a >> b >> k;

  if (gcd(a, 10) != 1) {
    cout << -1 << el;
    return 0;
  }

  i128 exa = 1, cur = 10 % a;
  while (cur != 1) {
    exa++;
    cur = (cur * 10) % a;
  }

  if (b > 1 && gcd(b, 10) != 1) {
    // bで割り切れない絶対
    cout << euclidmod(powmod(10, exa * k, mod) - 1, mod) << el;
    return 0;
  }

  i128 exb = 1;
  cur = 10 % b;
  while (cur != 1) {
    exb++;
    cur = (cur * 10) % b;
  }

  // 有りえないでしょう
  if (exa % exb == 0) {
    cout << -1 << el;
    return 0;
  }

  i128 same = lcm(exa, exb);
  i128 cycle = same / exa, valid = cycle - 1;
  k--;
  i128 whole = k / valid, left = k % valid;
  i128 expo = (whole * cycle + left + 1) * exa;
  cout << euclidmod(powmod(10, expo, mod) - 1, mod) << el;

  return 0;
}
