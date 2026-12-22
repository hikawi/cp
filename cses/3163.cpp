// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  struct query {
    ll a, b, c, d;
  };

  ll n, q;
  cin >> n >> q;
  vi A(n);
  vc<query> Q(q);
  vi ans(q);
  vc<tii> E;
  FOR(i, n) {
    cin >> A[i];
    E.push_back({A[i], 0, i});
  }
  FOR(i, q) {
    cin >> Q[i].a >> Q[i].b >> Q[i].c >> Q[i].d;
    Q[i].a--, Q[i].b--;
    E.push_back({Q[i].c, -1, i});
    E.push_back({Q[i].d, 1, i});
  }
  sort(all(E));

  skr::fenwicktree<ll> fw(n);
  for (auto &[ts, typ, v] : E) {
    if (typ == 0) {
      fw.add(v, 1);
    } else {
      ll d = fw.sum(Q[v].a, Q[v].b + 1);
      if (typ < 0)
        d = -d;
      ans[v] += d;
    }
  }

  for (auto a : ans)
    cout << a << el;

  return 0;
}
