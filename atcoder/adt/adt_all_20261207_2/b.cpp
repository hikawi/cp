// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  VEC(string, S, n);

  ll c = 0;
  string last = "";
  FOR(i, n) {
    c++;
    if (S[i] == "sweet" && S[i] == last) {
      break;
    }
    last = S[i];
  }

  if (c < n)
    No;
  else
    Yes;

  return 0;
}
