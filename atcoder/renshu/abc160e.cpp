// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/debug.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll x, y, a, b, c;
  cin >> x >> y >> a >> b >> c;
  VEC(ll, P, a);
  VEC(ll, Q, b);
  VEC(ll, R, c);

  deque<ll> aka, midori, mu;
  for (auto p : P)
    aka.push_back(p);
  for (auto p : Q)
    midori.push_back(p);
  for (auto p : R)
    mu.push_back(p);
  sort(rall(aka));
  sort(rall(midori));
  sort(rall(mu));

  ll ans = 0;
  while (x || y) {
    dbg(x, y, aka, midori, mu);
    if (!x) {
      ll choice = 0;
      if (mu.empty()) {
        choice = midori.front();
        midori.pop_front();
      } else {
        auto &pq = (mu.front() > midori.front() ? mu : midori);
        choice = pq.front();
        pq.pop_front();
      }
      ans += choice;
      y--;
      continue;
    }
    if (!y) {
      ll choice = 0;
      if (mu.empty()) {
        choice = aka.front();
        aka.pop_front();
      } else {
        auto &pq = (mu.front() > aka.front() ? mu : aka);
        choice = pq.front();
        pq.pop_front();
      }
      ans += choice;
      x--;
      continue;
    }

    if (!mu.empty()) {
      ll dmi = mu.front() - midori.front(), dak = mu.front() - aka.front();
      if (dmi >= 0 || dak >= 0) {
        if (dmi > dak) {
          ans += mu.front();
          mu.pop_front();
          y--;
        } else {
          ans += mu.front();
          mu.pop_front();
          x--;
        }
        continue;
      }
    }

    if (midori.front() > aka.front()) {
      ans += midori.front();
      midori.pop_front();
      y--;
      continue;
    }
    ans += aka.front();
    aka.pop_front();
    x--;
  }

  cout << ans << el;

  return 0;
}
