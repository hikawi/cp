// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。

#include "base.hpp"
#include "misc/utils.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll h, w;
  cin >> h >> w;
  VEC(string, G, h);

  vc<vi> RL(h), RR(h), CU(w), CD(w), NGH(h), NGW(w);
  deque<ll> Q;
  vi D(h * w, infty<ll>);
  ll g;
  FOR(y, h) FOR(x, w) {
    bool ob = 0;
    if (G[y][x] == '^') {
      CU[x].push_back(y);
      ob = 1;
    }
    if (G[y][x] == 'v') {
      CD[x].push_back(y);
      ob = 1;
    }
    if (G[y][x] == '>') {
      RR[y].push_back(x);
      ob = 1;
    }
    if (G[y][x] == '<') {
      RL[y].push_back(x);
      ob = 1;
    }
    if (G[y][x] == 'S') {
      Q.push_back(y * w + x);
      D[y * w + x] = 0;
    }
    if (G[y][x] == 'G') {
      g = y * w + x;
    }
    if (G[y][x] == '#') {
      ob = 1;
    }

    if (ob) {
      NGH[y].push_back(x);
      NGW[x].push_back(y);
    }
  }

  for (auto &v : RL)
    sort(all(v));
  for (auto &v : RR)
    sort(all(v));
  for (auto &v : CU)
    sort(all(v));
  for (auto &v : CD)
    sort(all(v));

  auto clear = [&](ll x, ll y) {
    bool a1 = 1, a2 = 1, a3 = 1, a4 = 1;

    // looks left
    {
      ll ub = UB(RL[y], x);  // first that looks left from this row
      ll ob = UB(NGH[y], x); // first obstable on this row
      // so it is clear if and only if (ob is available and ob < ub) OR (both ob and ub are unavailable)
      // it is clear only if (there exists an ob < ub when both are available) or (ub isnt available)
      if (ub < len(RL[y]))
        a1 = ob < len(NGH[y]) && NGH[y][ob] < RL[y][ub];
    }

    // looks right
    {
      ll lb = LB(RR[y], x) - 1;  // first that looks right from this row
      ll ob = LB(NGH[y], x) - 1; // first obstable on this row
      // it is clear only if (there exists an ob > lb when both are available) or (lb isn't available)
      if (lb >= 0)
        a2 = ob >= 0 && NGH[y][ob] > RR[y][lb];
    }

    // looks up
    {
      ll ub = UB(CU[x], y);  // first that looks up from this column
      ll ob = UB(NGW[x], y); // first obstable on this column
      // so it is clear if and only if (ob is available and ob < ub) OR (both ob and ub are unavailable)
      // it is clear only if (there exists an ob < ub when both are available) or (ub isnt available)
      if (ub < len(CU[x]))
        a3 = ob < len(NGW[x]) && NGW[x][ob] < CU[x][ub];
    }

    // looks down
    {
      ll lb = LB(CD[x], y) - 1;  // first that looks down from this col
      ll ob = LB(NGW[x], y) - 1; // first obstable on this col
      // it is clear only if (there exists an ob > lb when both are available) or (lb isn't available)
      if (lb >= 0)
        a4 = ob >= 0 && NGW[x][ob] > CD[x][lb];
    }

    bool ans = a1 && a2 && a3 && a4;
    return ans;
  };

  ll dx[] = {0, 0, 1, -1};
  ll dy[] = {1, -1, 0, 0};
  while (!Q.empty()) {
    auto id = POP(Q);
    auto x = id % w, y = id / w;
    if (id == g) {
      cout << D[id] << el;
      return 0;
    }
    FOR(i, 4) {
      ll nx = x + dx[i], ny = y + dy[i];
      if (nx < 0 || nx >= w || ny < 0 || ny >= h || (G[ny][nx] != '.' && G[ny][nx] != 'S' && G[ny][nx] != 'G'))
        continue;
      ll nid = ny * w + nx;
      if (!clear(nx, ny))
        continue;
      if (chmin(D[nid], D[id] + 1))
        Q.push_back(nid);
    }
  }
  cout << -1 << el;

  return 0;
}
