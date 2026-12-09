// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  vi stack;
  ll n;
  do {
    cin >> n;
    stack.push_back(n);
  } while (n != 0);

  reverse(all(stack));
  for (auto v : stack)
    cout << v << el;

  return 0;
}
