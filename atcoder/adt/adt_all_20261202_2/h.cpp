// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);

  set<ll> mex;
  FOR(i, n + 2) mex.insert(i);

  umap<ll, ll> C;
  FOR(i, n) {
    C[A[i]]++;
    mex.erase(A[i]);
  }

  dbg(mex);
  FOR(q) {
    ll i, x;
    cin >> i >> x;
    i--;

    // vを削除、xを追加
    ll v = A[i];
    A[i] = x;

    if (C[v] > 1) {
      C[v]--;
    } else {
      C.erase(v);
      mex.insert(v);
    }

    if (C.contains(x)) {
      C[x]++;
    } else {
      C[x] = 1;
      mex.erase(x);
    }

    cout << *mex.begin() << el;
  }

  return 0;
}
