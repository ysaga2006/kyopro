#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll INF = (1LL << 60);
#define rep(i, n) for (ll i = 0; i < (ll)(n); i++)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  ll n, d; cin >> n >> d;

  vector<ll> x(n);
  rep(i, n) cin >> x[i];

  set<ll> st;

  rep(i, n) {
    ll cnt = 0;
    rep(j, n) {
      if (i == j) continue;
      if (abs(x[i] - x[j]) >= d) cnt++;
    }
    if (cnt == n - 1) st.insert(i + 1);
  }

  cout << st.size() << '\n';
  for (auto y : st) {
    cout << y << " ";
  }
  cout << '\n';
  return 0;
}
