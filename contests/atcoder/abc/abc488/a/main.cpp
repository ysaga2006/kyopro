#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll INF = (1LL << 60);
#define rep(i, n) for (ll i = 0; i < (ll)(n); i++)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  string s, t, u; cin >> s >> t >> u;
  rep(i, 2) rep(j, 2) {
    string c;
    if (c + s[i] + t[j] == u) {
      cout << "Yes" << '\n';
      return 0;
    }
    
  }

  cout << "No" << '\n';
  return 0;
}
