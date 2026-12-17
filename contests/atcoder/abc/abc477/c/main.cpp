#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll INF = (1LL << 60);
#define rep(i, n) for (ll i = 0; i < (ll)(n); i++)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  ll q; cin >> q;
  string s, t; cin >> s >> t;

  vector<ll> v;
  rep(i, s.size() - t.size() + 1) {
    bool ok = true;
    rep(j, t.size()) {
      if (s[i + j] != t[j]) ok = false;
    }

    if (ok == true) v.push_back(i);
  }

  rep(qi, q) {
    ll l, r; cin >> l >> r;
    auto idx = lower_bound(v.begin(), v.end(), l);
    if (*next(idx) <= r) cout << "Yes" << '\n';
    else cout << "No" << '\n';
  }

  return 0;
}

// 部分文字列として含まれている開始インデックスをsetに記録する
// lの次にくるset内の数字を取得する
// それとrを比較する
