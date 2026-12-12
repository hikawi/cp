// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"

void solve() {
  ll n;
  cin >> n;
  vc<pi> A(n);
  map<pi, ll> C;
  FOR(i, n) {
    cin >> A[i].first >> A[i].second;
    C[A[i]]++;
  }
  sort(all(A));

  // idk gang
  vi stack;
  FOR(i, n) {
    ll idx = UB(stack, A[i].second);
    if (idx == len(stack)) {
      stack.push_back(A[i].second);
    } else {
      stack[idx] = A[i].second;
    }
  }

  cout << len(stack) << el;
  dbg(stack);
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
