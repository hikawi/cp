// Source: https://github.com/maspypy/library/blob/main/my_template.hpp
// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"
#include "nt/spf.hpp"

#define mp    make_pair
#define mt    make_tuple
#define el    '\n'
#define Yes   cout << "Yes" << el
#define No    cout << "No" << el
#define YES   cout << "YES" << el
#define NO    cout << "NO" << el
#define MAYBE cout << "MAYBE" << el

// clang-format off
#define INT(name)  ll name; cin >> name;
#define VEC(type, name, length) vc<type> name(length); FOR(i, length) cin >> name[i];
#define MIN(v) *min_element(all(v))
#define MAX(v) *max_element(all(v))
#define UNIQUE(x) sort(all(x)), x.erase(unique(all(x)), x.end())
// clang-format on

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  skr::spf spf(1e7 + 1);

  ll n, k;
  cin >> n >> k;

  ll ans = 0;
  FOR(i, 2, n + 1) if (spf.countfactors(i) >= k) ans++;
  cout << ans << el;

  return 0;
}
