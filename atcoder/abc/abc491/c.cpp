// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  set<string> perm;

  string s;
  ll b;
  cin >> s >> b;
  sort(all(s));

  do {
    if (s.front() != '0')
      perm.insert(s);
  } while (next_permutation(all(s)));

  set<ll> ans;

  for (auto &p : perm) {
    ll dec = 0;
    for (auto c : p)
      dec = (dec * b) + (c - '0');
    string v = to_string(dec);
    if (perm.count(v))
      ans.insert(dec);
  }
  for (auto a : ans)
    cout << a << el;

  return 0;
}
