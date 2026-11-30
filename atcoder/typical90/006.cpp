// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "ds/segtree.hpp"

struct node {
  ll i;
  char v;
};

node op(node a, node b) {
  if (a.v < b.v)
    return a;
  if (a.v > b.v)
    return b;
  return {min(a.i, b.i), a.v};
}

node e() {
  return {infty<ll>, CHAR_MAX};
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, k;
  string s;
  cin >> n >> k >> s;

  vc<node> seed;
  FOR(i, n) {
    seed.push_back({i, s[i]});
  }
  skr::segtree<node, op, e> seg(seed);

  string ans = "";
  ll l = 0, r = n;
  while (k) {
    r = n - k + 1;
    auto node = seg.prod(l, r);
    ans.push_back(node.v);
    l = node.i + 1;
    k--;
  }

  cout << ans << el;

  return 0;
}
