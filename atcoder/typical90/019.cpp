// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"

vi A;

struct S {
  ll d = 0;
  S *left = 0;
  S *right = 0;
};

struct SComp {
  bool operator()(const S *a, const S *b) const {
    if (abs(a->d) != abs(b->d))
      return abs(a->d) < abs(b->d);
    return a < b;
  }
};

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  INT(n);
  A = vi(2 * n);
  FOR(i, 2 * n) cin >> A[i];

  S dummy;
  S *tail = &dummy;

  set<S *, SComp> s;
  FOR(i, 2 * n - 1) {
    S *nxt = new S{A[i] - A[i + 1], tail, 0};
    s.insert(nxt);
    tail->right = nxt;
    tail = nxt;
  }
  dummy.right->left = 0;

  auto traverse = [&]() {
    for (auto &n : s) {
      cerr << abs(n->d) << " ";
    }
    cerr << el;
  };

  ll ans = 0;
  while (!s.empty()) {
    traverse();
    auto cur = *s.begin();
    s.erase(s.begin());

    auto l = cur->left;
    auto r = cur->right;

    ans += abs(cur->d);
    if (l && r) {
      auto rep = new S{l->d + cur->d + r->d};
      if (l->left) {
        l->left->right = rep;
        rep->left = l->left;
      }
      if (r->right) {
        r->right->left = rep;
        rep->right = r->right;
      }
      s.erase(l);
      s.erase(r);
      s.insert(rep);
    } else if (l) {
      if (l->left)
        l->left->right = 0;
      s.erase(l);
    } else if (r) {
      if (r->right)
        r->right->left = 0;
      s.erase(r);
    }
  }

  cout << ans << el;

  return 0;
}
