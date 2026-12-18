// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "nt/spf.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  constexpr ll N = 1e6 + 5;

  ll n;
  cin >> n;
  skr::spf spf(N);

  vi pf;
  for (ll i = 2; i * i <= n; i++) {
    if (n < N)
      break;
    while (n % i == 0) {
      pf.push_back(i);
      n /= i;
    }
  }

  if (n > 1) {
    if (n >= N) {
      pf.push_back(n);
    } else {
      while (n > 1) {
        pf.push_back(spf[n]);
        n /= spf[n];
      }
    }
  }

  auto divide = [&](auto &&f, ll i, ll j) {
    if (j - i == 1)
      return 0ll;
    ll m = (i + j) / 2;
    ll left = f(f, i, m);
    ll right = f(f, m, j);
    return max(left, right) + 1;
  };

  cout << divide(divide, 0, len(pf)) << el;

  return 0;
}
