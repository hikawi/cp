// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "misc/utils.hpp"

ll n;
vi assignment;
vc<vi> adj;

void assign(ll v, ll p, ll c) {
  assignment[v] = c;
  for (auto n : adj[v])
    if (n != p)
      assign(n, v, !c);
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  cin >> n;
  assignment = vi(n);
  adj = vc<vi>(n);
  FOR(n - 1) {
    ll a, b;
    cin >> a >> b;
    a--, b--;
    adj[a].push_back(b);
    adj[b].push_back(a);
  }

  assign(0, -1, 0);

  ll ones = SUM<ll>(assignment);
  vi ans;
  FOR(i, n) if ((ones >= n / 2 && assignment[i]) || (ones < n / 2 && !assignment[i])) ans.push_back(i + 1);

  sort(all(ans));
  for (auto a : ans | views::take(n / 2))
    cout << a << " ";
  cout << el;

  return 0;
}
