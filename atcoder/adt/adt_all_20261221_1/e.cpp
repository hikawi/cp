// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  cin >> n;
  vi stack;

  FOR(n) {
    ll an;
    cin >> an;
    stack.push_back(an);
    if (len(stack) >= 4) {
      ll l = len(stack);
      ll a = stack[l - 1], b = stack[l - 2], c = stack[l - 3], d = stack[l - 4];
      if (a == b && c == d && b == c) {
        FOR(4) stack.pop_back();
      }
    }
  }

  cout << len(stack) << el;

  return 0;
}
