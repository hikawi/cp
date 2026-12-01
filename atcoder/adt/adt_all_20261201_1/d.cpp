// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;

  map<string, ll> name;

  FOR(n) {
    string s, t;
    cin >> s >> t;

    string full = s + " " + t;
    name[full]++;
  }

  for (auto &[k, v] : name)
    if (v > 1) {
      Yes;
      return 0;
    }

  No;

  return 0;
}
