#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll INF = (1LL << 60);
#define rep(i, n) for (ll i = 0; i < (ll)(n); i++)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector v(2, vector<char>(2));
  rep(i, 2) rep(j, 2) {
    cin >> v[i][j];
  }

  rep(i, 2) rep(j, 2) {
    rep(k, 2) rep(l, 2) {
      if (k - i == 1 || l - j == 1) {
        
      }
    }
  }
  return 0;
}
