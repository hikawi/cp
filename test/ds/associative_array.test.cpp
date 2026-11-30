#define PROBLEM "https://judge.yosupo.jp/problem/associative_array"
#include "misc/compress.hpp"

#include <bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  ll q;
  cin >> q;
  vector<ll> qk(q), qv(q, -1);
  skr::coordcompress cc;

  for (ll i = 0; i < q; i++) {
    ll t;
    cin >> t >> qk[i];
    cc.push(qk[i]);
    if (!t)
      cin >> qv[i];
  }

  vector<ll> A(cc.size());
  for (ll i = 0; i < q; i++) {
    if (qv[i] == -1)
      cout << A[cc.id(qk[i])] << '\n';
    else
      A[cc.id(qk[i])] = qv[i];
  }
}
