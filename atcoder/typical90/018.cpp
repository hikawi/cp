// 主なきMaspyよ、夢の杖のもと、我の力になれ。
// いづれにか、かのおのづからの小さき分のやうにならまほしかる。
#include "base.hpp"

int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout << setprecision(13);

  ll t, l, x, y, q;
  cin >> t >> l >> x >> y >> q;
  double pi = numbers::pi_v<double>, r = double(l) / 2;

  FOR(q) {
    ll e;
    cin >> e;
    double p = double(e) / t;
    double alpha = -pi / 2 - (p * 2 * pi);
    double ez = r + r * sin(alpha);
    double ey = r * cos(alpha);

    // from (0, ey, ez), what is the angle downwards to (x, y, 0)
    // dh = sqrt(deltax ** 2 + deltay ** 2)
    // angle = arctan(deltaz / dh)
    double dh = sqrt(pow(-x, 2) + pow(ey - y, 2));
    double theta = atan2(ez, dh);
    cout << theta * 180 / pi << el;
  }

  return 0;
}
