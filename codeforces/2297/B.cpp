// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"
#include "misc/utils.hpp"
#include "nt/spf.hpp"

skr::spf spf(50000);
vi primes;

map<ll, ll> fact(ll n) {
  map<ll, ll> M;

  for (auto p : primes) {
    if (p * p > n || n <= 50000)
      break;
    if (n % p == 0) {
      while (n % p == 0) {
        n /= p;
        M[p]++;
      }
    }
  }

  if (n > 1) {
    if (n < 50000) {
      while (n > 1) {
        M[spf[n]]++;
        n /= spf[n];
      }
    } else {
      M[n]++;
    }
  }

  return M;
}

void solve() {
  ll a, b;
  cin >> a >> b;

  if (a == b) {
    cout << -1 << el;
    return;
  }

  auto af = fact(a), bf = fact(b);
  set<ll> S;
  for (auto &[k, _] : af)
    S.insert(k);
  for (auto &[k, _] : bf)
    S.insert(k);

  dbg(a, b);

  ll ans = infty<ll>;
  for (auto s : S) {
    if (af[s] == bf[s])
      continue;
    ll e = min(af[s], bf[s]) + 1;
    ll res = 1;
    FOR(e) res *= s; //????
    dbg(s, af[s], bf[s], e, res);
    chmin(ans, res);
  }
  cout << ans << el;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  FOR(i, 2, 50000) if (spf[i] == i) primes.push_back(i);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
