// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/fenwicktree.hpp"
#include "misc/compress.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  struct event {
    ll t;
    ll typ;
    ll v;
    ll qid;

    bool operator<(const event &o) const {
      if (t == o.t)
        return typ < o.typ;
      return t < o.t;
    }
  };

  ll n, q;
  cin >> n >> q;

  skr::coordcompress cc;
  vc<int> ans(q);
  vc<event> E;
  FOR(i, n) {
    ll a;
    cin >> a;
    cc.push(a);
    E.push_back({i + 1, 0, a, -1});
  }
  FOR(i, q) {
    ll l, r;
    cin >> l >> r;
    E.push_back({r, 1, l, i});
  }
  sort(all(E));

  vi last(cc.size(), -1);
  skr::fenwicktree<ll> fw(n + 5);

  for (auto &e : E) {
    // cerr << "event{t=" << e.t << ",typ=" << e.typ << ",v=" << e.v << "}" << el;
    // FOR(i, n + 2) cerr << fw.sum(i, i + 1) << " ";
    // cerr << el;
    if (e.typ == 0) {
      ll id = cc.id(e.v);
      if (last[id] != -1)
        fw.add(last[id], -1);
      fw.add(e.t, 1);
      last[id] = e.t;
    } else {
      ans[e.qid] = fw.sum(e.v, e.t + 1);
    }
  }

  for (auto a : ans)
    cout << a << el;

  return 0;
}
