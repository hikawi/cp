// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;

  struct node {
    ll val;
    node *prev = 0, *next = 0;
  };

  vc<node> piles(n);
  vc<node *> idx(n);
  FOR(i, n) {
    piles[i].next = new node{.val = i + 1, .prev = &piles[i]};
    idx[i] = piles[i].next;
  }

  FOR(q) {
    ll c, p;
    cin >> c >> p;
    c--, p--;

    auto cp = idx[c], pp = idx[p];
    pp->next = cp;
    if (cp->prev)
      cp->prev->next = 0;
    cp->prev = pp;
  }

  FOR(i, n) {
    ll ans = 0;
    node *cur = piles[i].next;
    while (cur) {
      ans++;
      cur = cur->next;
    }
    cout << ans << " ";
  }
  cout << el;

  return 0;
}
