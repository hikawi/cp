// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "tree/trie.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  skr::trie T;
  T.reserve(1000009);

  ll serv = 0;
  vi PC(n);

  FOR(q) {
    ll t, p;
    cin >> t >> p;
    p--;
    if (t == 1) {
      PC[p] = serv;
    } else if (t == 2) {
      string s;
      cin >> s;
      PC[p] = T.insert(s, PC[p]);
    } else {
      serv = PC[p];
    }
  }

  cout << T.build(serv) << el;

  return 0;
}
