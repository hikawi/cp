// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  VEC(string, S, n);

  vi ans;
  set<string> l;
  FOR(i, n) if (!l.count(S[i])) l.insert(S[i]), ans.push_back(i + 1);

  for (auto a : ans)
    cout << a << " ";
  cout << el;

  return 0;
}
