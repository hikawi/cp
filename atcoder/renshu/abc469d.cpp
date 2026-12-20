// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll n, m;
  cin >> n >> m;
  vi A(m), B(m);
  FOR(i, m) cin >> A[i] >> B[i];

  auto a = A[0], b = B[0];
  set<pi> ans;
  {
    set<ll> cand;
    FOR(i, m) if (A[i] != a && B[i] != a) {
      cand.insert(A[i]);
      cand.insert(B[i]);
      break;
    }

    if (cand.empty()) {
      FOR(i, 1, n + 1) if (i != a) ans.emplace(min(i, a), max(i, a));
    } else {
      FOR(i, m) if (A[i] != a && B[i] != a) {
        if (cand.empty())
          break;
        set<ll> nx;
        for (auto c : cand) {
          if (A[i] == c || B[i] == c)
            nx.insert(c);
        }
        cand.swap(nx);
      }

      for (auto c : cand)
        ans.emplace(min(a, c), max(a, c));
    }
  }
  {
    set<ll> cand;
    FOR(i, m) if (A[i] != b && B[i] != b) {
      cand.insert(A[i]);
      cand.insert(B[i]);
      break;
    }

    if (cand.empty()) {
      FOR(i, 1, n + 1) if (i != b) ans.emplace(min(i, b), max(i, b));
    } else {
      FOR(i, m) if (A[i] != b && B[i] != b) {
        if (cand.empty())
          break;
        set<ll> nx;
        for (auto c : cand) {
          if (A[i] == c || B[i] == c)
            nx.insert(c);
        }
        cand.swap(nx);
      }

      for (auto c : cand)
        ans.emplace(min(b, c), max(b, c));
    }
  }

  dbg(ans);
  cout << len(ans) << el;

  return 0;
}
