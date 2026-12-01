// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

vi nums;

void gen(ll cur) {
  nums.push_back(cur);
  ll last = cur % 10;
  FOR(i, 0, last) {
    gen(cur * 10 + i);
  }
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll k;
  cin >> k;
  FOR(i, 1, 10) gen(i);

  sort(all(nums));
  cout << nums[k - 1] << el;

  return 0;
}
