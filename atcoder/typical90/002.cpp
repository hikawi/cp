// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"

ll n;

vc<string> ans;
string cur;

// open left close left
void build(ll open, ll close) {
  if (!open && !close) {
    ans.push_back(cur);
    return;
  }

  if (open) {
    cur.push_back('(');
    build(open - 1, close);
    cur.pop_back();
  }
  if (close > open) {
    cur.push_back(')');
    build(open, close - 1);
    cur.pop_back();
  }
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n;
  if (n % 2 == 1)
    return 0;

  build(n / 2, n / 2);
  sort(all(ans));
  for (auto s : ans)
    cout << s << el;

  return 0;
}
