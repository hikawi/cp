// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  // start at t=l -> t=l+(k-1)d, cost c, to v
  struct train {
    ll l, d, k, c, v;
  };

  ll n, m;
  cin >> n >> m;
  vc<vc<train>> adj(n);
  FOR(m) {
    ll l, d, k, c, a, b;
    cin >> l >> d >> k >> c >> a >> b;
    // REMEMBER TRANSPOSITION PLEASE MY BRAIN
    a--, b--;
    adj[b].push_back({l, d, k, c, a});
  }

  vi D(n, -1); // (reachable last timestamp)
  D[n - 1] = -2;
  pq_max<pi> Q;
  Q.emplace(-2, n - 1);

  while (!Q.empty()) {
    auto [ts, u] = POP(Q);
    if (D[u] != ts)
      continue;
    for (auto &tr : adj[u]) {
      // for each train, find the last val (0->k-1),
      // so that l + val*d + c <= D[u]
      // if (D[u] != -2) {
      //   i128 fin = i128(tr.l) + i128(tr.k - 1) * i128(tr.d) + i128(tr.c);
      //   if (fin > i128(D[u]))
      //     continue; // garbo
      // }

      ll val = tr.k - 1;
      if (D[u] != -2) {
        i128 fr = i128(D[u]) - i128(tr.c);
        if (fr < 0 || fr < tr.l)
          continue;
        ll fk = ll((fr - tr.l) / tr.d);
        val = min(tr.k - 1, fk);
      }

      ll alt = tr.l + val * tr.d;
      if (D[tr.v] != -2 && D[tr.v] < alt) {
        D[tr.v] = alt;
        Q.emplace(alt, tr.v);
      }
    }
  }

  FOR(i, n - 1) {
    if (D[i] == -1)
      cout << "Unreachable\n";
    else
      cout << D[i] << el;
  }

  return 0;
}
