// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

struct node {
  ll v = 0;
  node *l = 0;
  node *r = 0;
};

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n;
  string s;
  cin >> n >> s;

  node *cur = new node(0);
  FOR(i, n) {
    if (s[i] == 'L') {
      auto nx = new node(i + 1, cur->l, cur);
      if (cur->l)
        cur->l->r = nx;
      cur->l = nx;
      cur = nx;
    } else {
      auto nx = new node(i + 1, cur, cur->r);
      if (cur->r)
        cur->r->l = nx;
      cur->r = nx;
      cur = nx;
    }
  }

  while (cur->l)
    cur = cur->l;

  while (cur) {
    cout << cur->v << " ";
    cur = cur->r;
  }
  cout << el;

  return 0;
}
