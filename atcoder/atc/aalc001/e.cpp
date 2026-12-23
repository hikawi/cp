// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "ds/segtree.hpp"
#include "misc/modint.hpp"

using mint = skr::mint998244353;

struct S {
  mint r, g, b;
  mint rg, gb;
  mint rgb;
};

ostream &operator<<(ostream &o, const S &s) {
  o << "S{" << "r=" << s.r << ",g=" << s.g << ",b=" << s.b << ",rg=" << s.rg << ",gb=" << s.gb << ",rgb=" << s.rgb
    << "}";
  return o;
}

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  auto e = [&]() { return S{}; };
  auto op = [&](S a, S b) {
    auto ans = S{a.r + b.r,
                 a.g + b.g,
                 a.b + b.b,
                 a.rg + b.rg + a.r * b.g,
                 a.gb + b.gb + a.g * b.b,
                 a.rgb + b.rgb + a.rg * b.b + a.r * b.gb};
    // cerr << a << " & " << b << " => " << ans << el;
    return ans;
  };

  ll n, q;
  cin >> n >> q;
  VEC(ll, A, n);
  string s;
  cin >> s;

  vc<S> seed(n);
  FOR(i, n) {
    if (s[i] == 'R')
      seed[i].r = A[i];
    else if (s[i] == 'B')
      seed[i].b = A[i];
    else
      seed[i].g = A[i];
  }

  skr::segtree<S, op, e> seg(seed);
  FOR(q) {
    ll t;
    cin >> t;
    if (t == 1) {
      ll i, x;
      cin >> i >> x;
      i--;
      S v{};
      if (s[i] == 'R')
        v.r = x;
      else if (s[i] == 'G')
        v.g = x;
      else
        v.b = x;
      seg.set(i, v);
      // cerr << "seg set\n";
    } else {
      ll l, r;
      cin >> l >> r;
      cout << seg.prod(l - 1, r).rgb << el;
      // cerr << "seg prod\n";
    }
  }

  return 0;
}
