// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  string s;
  cin >> n >> s;

  ll ans = n * (n + 1) / 2;
  ll a = 0, b = 0, c = 0;
  map<ll, ll> ab, bc, ca;
  map<pi, ll> abc;

  auto add = [&]() {
    ab[a - b]++;
    bc[b - c]++;
    ca[c - a]++;
    abc[{a - b, b - c}]++;
  };

  add();
  for (auto ch : s) {
    if (ch == 'A')
      a++;
    else if (ch == 'B')
      b++;
    else
      c++;
    add();
  }

  for (auto &[k, v] : ab)
    ans -= v * (v - 1) / 2;
  for (auto &[k, v] : bc)
    ans -= v * (v - 1) / 2;
  for (auto &[k, v] : ca)
    ans -= v * (v - 1) / 2;
  for (auto &[k, v] : abc)
    ans += v * (v - 1);

  cout << ans << el;

  return 0;
}
